#include <stdbool.h>
#include <stm8s.h>
#include "main.h"
#include "milis.h"
#include "daughterboard.h"
//#include "delay.h"
//#include "uart1.h"
//#include <stdio.h>

// Discovery Board
#ifdef STM8S003
#define LED_PORT GPIOD
#define LED_PIN  GPIO_PIN_0
#define BTN_PORT GPIOB
#define BTN_PIN  GPIO_PIN_7
#endif
// Blue-Board, Dero-Bgit oard
#ifdef STM8S103
//   Dero-Board
/*#define LED_PORT GPIOD*/
/*#define LED_PIN  GPIO_PIN_4*/
//   Blue-Board
#define LED_PORT GPIOB
#define LED_PIN  GPIO_PIN_5
#endif
// Discovery Board
#ifdef STM8S105
#define LED_PORT GPIOD
#define LED_PIN  GPIO_PIN_0
#endif
// Nucleo Kit
#ifdef STM8S208
#define LED_PORT GPIOC
#define LED_PIN  GPIO_PIN_5
#define BTN_PORT GPIOE
#define BTN_PIN  GPIO_PIN_4
#endif


void init(void)
{
    CLK_HSIPrescalerConfig(CLK_PRESCALER_HSIDIV1);      
    init_milis();
    //init_uart1();

    GPIO_Init(DB_LED1_PORT, DB_LED1_PIN, GPIO_MODE_OUT_PP_LOW_SLOW);
    GPIO_Init(DB_S1_PORT,DB_S1_PIN, GPIO_MODE_IN_PU_NO_IT);
}


int main(void)
{
    uint32_t time = 0;
    bool button_state = false;
    init();

    while (1) {
        if (milis()-time > 20) {
            if (PUSH(DB_S1) && !button_state) {
                REVERSE(DB_LED1);
            
            time = milis();
            button_state = PUSH(DB_S1);
            }
        
        //delay_ms(333);
        }
    }
}

/*-------------------------------  Assert -----------------------------------*/
#include "__assert__.h"
