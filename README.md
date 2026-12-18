# Obsluha_tlacitka

## Zadání

* Při uvolnění tlačítka se přepíná svit LED. 
    * Tlačítko tedy reaguje na hranu.


## Schéma zapojení

![schéma zapojení](./docs/schema.png)

## Popis funkce

1. Stisk tlačítka přepíná svit LED. (↓  Pro náročnější čtenáře pokročilejší postup níže ↓ )
    * V intervalu dlouhém 20ms se provádí vzorkování tlačítka
    * Načtený stav tlačítka ukládám do proměnné *button_state*
    * Aktuální stav tlačítka se porovnává s předchozím uloženým stavem (v proměnné *button_state*)
    * Při detekci změny stavu tlačítka dojde k inverzi logické hodnoty u LED (0 -> 1, 1 -> 0)
    * Po dokončení se časovač "vynuluje" a zahájí další vzorkovací interval


## Zhodnocení

Na tomto projektu jsem se naučil základy pracování s inputy a outputy STM8.

Nejtěžší na celém projektu, bylo propojit počítač s GitHubem a následně ho clonovat do repositáře.

Zvládl jsem všechno bez použití vyšší moci a ohodnotil bych se velice kladně.

Teď už, ale mohu s jistotou říci, že vím jak fungují inputy a outputy, dokážu clonovat projekty na mém osobním pc do GitHubu a více mě to baví a těším se na další projekty.

Doporučená známka: 1*