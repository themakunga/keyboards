// SPDX-License-Identifier: GPL-2.0-or-later
#include QMK_KEYBOARD_H
#include "keymap_spanish_latin_america.h"

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        KC_ESC,           KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12, KC_CALC, KC_PSCR, KC_SCRL, KC_PAUS,
        ES_PIPE, ES_1,    ES_2,    ES_3,    ES_4,    ES_5,    ES_6,    ES_7,    ES_8,    ES_9,    ES_0,    ES_QUOT, ES_IQUE, KC_BSPC,    KC_INS,  KC_HOME, KC_PGUP,
        KC_TAB,  ES_Q,    ES_W,    ES_E,    ES_R,    ES_T,    ES_Y,    ES_U,    ES_I,    ES_O,    ES_P,    ES_ACUT, ES_PLUS, KC_ENT,    KC_DEL,  KC_END,  KC_PGDN,
        KC_CAPS, ES_A,    ES_S,    ES_D,    ES_F,    ES_G,    ES_H,    ES_J,    ES_K,    ES_L,    ES_NTIL, ES_LCBR, ES_RCBR, KC_MUTE,
        KC_LSFT, ES_LABK, ES_Z,    ES_X,    ES_C,    ES_V,    ES_B,    ES_N,    ES_M,    ES_COMM, ES_DOT,  ES_MINS,          KC_RSFT,             KC_UP,
        KC_LCTL, KC_LALT, KC_LGUI,                            KC_SPC,                             KC_RGUI, KC_RALT, KC_RALT, KC_RCTL,    KC_LEFT, KC_DOWN, KC_RGHT
    )
};
