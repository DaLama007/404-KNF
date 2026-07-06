
enum custom_keycodes {
  ALPHA,
  BETA,
  GAMMA
};


bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  switch (keycode) {

    case ALPHA:
      if (record->event.pressed) {
      }
      return false;
    
    case BETA:
      if(record->event.pressed){
      }
      return false;
    case GAMMA:
      if(record->event.pressed){
      }
      return false;
    
    default:
      return true;
  }
};

