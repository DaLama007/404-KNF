#include <esp_now.h>
int numTries = 0;

void esp_init(){
  esp_now_init();
  esp_now_register_send_cb(on_send);
}
void send_signal_tag(const uint8_t *tag_addr){

  uint8_t data = 1;
  esp_now_send(tag_addr, data, sizeof(data));
}

void on_send(uint8_t *tag_addr, esp_now_send_status_t status){
  if(status == 0){
    if(numTries == 6){
      numTries = 0;
      return;
    }
    numTries++;
    send_signal_tag(tag_addr);
  }
}
