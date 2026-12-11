#include "sistrall.h"

// Encoder rotation, per layer: volume while typing, undo/redo on the
// navigation layer, page up/down everywhere else. The click is a regular
// key (play/pause), set in config.h.
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [BASE_LAYER]       = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [NUMBERS_LAYER]    = {ENCODER_CCW_CW(KC_PGUP, KC_PGDN)},
    [SYMBOLS_LAYER]    = {ENCODER_CCW_CW(KC_PGUP, KC_PGDN)},
    [NAVIGATION_LAYER] = {ENCODER_CCW_CW(G(KC_Z), G(KC_Y))},
    [ADJUST_LAYER]     = {ENCODER_CCW_CW(KC_PGUP, KC_PGDN)},
};

void keyboard_post_init_user(void) {
#ifdef RGBLIGHT_ENABLE
    rgblight_enable_noeeprom();
    rgblight_mode_noeeprom(RGBLIGHT_MODE_BREATHING);
    rgblight_sethsv_noeeprom(HSV_AZURE);
#endif // RGBLIGHT_ENABLE
}
