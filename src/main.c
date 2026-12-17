    #include <stdbool.h>
    #include <stm8s.h>
    #include "main.h"
    #include "milis.h"
    #ifdef STM8S105
    #endif


    void init(void)
    {
        CLK_HSIPrescalerConfig(CLK_PRESCALER_HSIDIV1);      
        init_milis();
        //init_uart1();

        GPIO_Init(LED_PORT, LED_PIN, GPIO_MODE_OUT_PP_LOW_SLOW);
        GPIO_Init(BTN_PORT,BTN_PIN, GPIO_MODE_IN_PU_NO_IT);
    }


    int main(void)
    {
        uint32_t time = 0;
        bool button_state = false;
        init();

        while (1) {
            if (milis()-time > 20) {
                if (PUSH(BTN) && !button_state) {
                    REVERSE(LED);
                }
                time = milis();
                button_state = PUSH(BTN);
                }

            }
        }


    /*-------------------------------  Assert -----------------------------------*/
    #include "__assert__.h"
