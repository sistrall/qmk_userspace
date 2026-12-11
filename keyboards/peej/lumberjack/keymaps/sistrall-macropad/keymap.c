#pragma once

#include QMK_KEYBOARD_H

#include "keymap_italian_mac_iso.h"

enum LAYERS {
    BASE_LAYER
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

[BASE_LAYER] = LAYOUT_ortho_5x12(
    KC_ESC,  _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, KC_BSPC,
    _______, KC_F9,   KC_F10,  KC_F11,  KC_F12,  _______, _______, IT_7,    IT_8,    IT_9,    _______, KC_HOME,
    _______, KC_F5,   KC_F6,   KC_F7,   KC_F8,   _______, _______, IT_4,    IT_5,    IT_6,    _______, KC_END,
    _______, KC_F1,   KC_F2,   KC_F3,   KC_F4,   _______, _______, IT_1,    IT_2,    IT_3,    _______, KC_ENT,
    _______, _______, _______, _______, _______, KC_BSPC, _______, _______, IT_0,    IT_DOT,  IT_COMM, KC_RGHT
)

};
