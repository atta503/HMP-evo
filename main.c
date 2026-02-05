#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define Ponto 200
#define Linha 800
#define LED 2
#define Ligado 1
#define Desligado 0
void pisca(int tempo, int vezes, int Pino){
  gpio_set_direction(LED,GPIO_MODE_OUTPUT);
  for (int i = 0; i < vezes; i++){
  gpio_set_level(LED, Ligado);
    vTaskDelay(tempo / portTICK_PERIOD_MS);
    gpio_set_level(LED, Desligado);
    vTaskDelay(250 / portTICK_PERIOD_MS);
      }
        }

void H(){
  pisca(Ponto, 4,4);
    printf("H\n"); 
}
void M(){
   vTaskDelay(250 / portTICK_PERIOD_MS);
    pisca(Linha, 2,4);
    printf("M\n"); 
}
void P(){
   vTaskDelay(250 / portTICK_PERIOD_MS);
    pisca(Ponto, 1,4);
    pisca(Linha, 2,4);
    pisca(Ponto, 1,4);
    printf("P\n"); 
}
void app_main() {

  while (true) {
  H();
  M();
  P();
   vTaskDelay(250 / portTICK_PERIOD_MS);
    printf("  \n"); 
  }
}