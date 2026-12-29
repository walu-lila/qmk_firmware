// Copyright 2026 Ambrose Mungai
// SPDX-License-Identifier: GPL-2.0-or-later

// Ported from the Piantor Pro Vial config (beekeeb-piantor.vil).
// The extra outer pinky key on each half is Hyper (Ctrl+Alt+Cmd+Shift).

#include QMK_KEYBOARD_H

enum layers {
    _BASE,
    _NUM,
    _SYM,
    _BRKT,
    _FUNC,
    _NAV,
    _MOUSE,
};

// Home row mods
#define GUI_A      LGUI_T(KC_A)
#define CTL_S      LCTL_T(KC_S)
#define ALT_D      LALT_T(KC_D)
#define SFT_F      LSFT_T(KC_F)
#define SFT_J      RSFT_T(KC_J)
#define ALT_K      RALT_T(KC_K)
#define CTL_L      RCTL_T(KC_L)
#define GUI_SCLN   RGUI_T(KC_SCLN)

// Thumb keys: tap for the key, hold for the layer
#define FUNC_ESC   LT(_FUNC, KC_ESC)
#define BRKT_MINS  LT(_BRKT, KC_MINS)
#define NUM_TAB    LT(_NUM, KC_TAB)
#define NAV_ENT    LT(_NAV, KC_ENT)
#define SYM_SPC    LT(_SYM, KC_SPC)
#define MOUSE_BSPC LT(_MOUSE, KC_BSPC)

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    // base
    [_BASE] = LAYOUT(
                      KC_Q,         KC_W,         KC_E,         KC_R,         KC_T,           KC_Y,         KC_U,         KC_I,         KC_O,         KC_P,
                      GUI_A,        CTL_S,        ALT_D,        SFT_F,        KC_G,           KC_H,         SFT_J,        ALT_K,        CTL_L,        GUI_SCLN,
        KC_HYPR,      KC_Z,         KC_X,         KC_C,         KC_V,         KC_B,           KC_N,         KC_M,         KC_COMM,      KC_DOT,       KC_QUOT,      KC_HYPR,
                                                  FUNC_ESC,     BRKT_MINS,    NUM_TAB,        NAV_ENT,      SYM_SPC,      MOUSE_BSPC
    ),

    // brackets + numbers
    [_NUM] = LAYOUT(
                      KC_CAPS,      KC_LBRC,      KC_CIRC,      KC_RBRC,      KC_ASTR,        KC_SLSH,      KC_4,         KC_5,         KC_9,         KC_ASTR,
                      _______,      KC_LPRN,      KC_DLR,       KC_RPRN,      KC_QUES,        KC_DOT,       KC_1,         KC_2,         KC_3,         KC_MINS,
        _______,      _______,      KC_LCBR,      KC_HASH,      KC_RCBR,      KC_PIPE,        KC_COMM,      KC_8,         KC_6,         KC_7,         KC_PLUS,      _______,
                                                  _______,      _______,      _______,        KC_BSLS,      KC_0,         KC_EQL
    ),

    // symbols
    [_SYM] = LAYOUT(
                      KC_CAPS,      KC_DOT,       KC_ASTR,      KC_AMPR,      KC_PLUS,        _______,      _______,      _______,      _______,      _______,
                      KC_COLN,      KC_QUES,      KC_EXLM,      KC_SLSH,      KC_PIPE,        _______,      KC_RSFT,      KC_RALT,      KC_RCTL,      KC_RGUI,
        _______,      KC_UNDS,      KC_GRV,       KC_TILD,      KC_PERC,      KC_AT,          _______,      _______,      _______,      _______,      _______,      _______,
                                                  _______,      KC_EQL,       KC_BSLS,        _______,      _______,      _______
    ),

    // brackets (right hand)
    [_BRKT] = LAYOUT(
                      KC_CAPS,      _______,      _______,      _______,      QK_BOOT,        KC_ASTR,      KC_LBRC,      KC_CIRC,      KC_RBRC,      XXXXXXX,
                      KC_LGUI,      KC_LCTL,      KC_LALT,      KC_LSFT,      _______,        KC_QUES,      KC_LPRN,      KC_DLR,       KC_RPRN,      _______,
        _______,      _______,      _______,      _______,      _______,      _______,        KC_PIPE,      KC_LCBR,      KC_HASH,      KC_RCBR,      _______,      _______,
                                                  _______,      _______,      _______,        KC_ENT,       KC_BSLS,      KC_DEL
    ),

    // media + F-keys
    [_FUNC] = LAYOUT(
                      KC_CAPS,      KC_VOLD,      KC_MUTE,      KC_VOLU,      _______,        _______,      KC_F4,        KC_F5,        KC_F9,        KC_F12,
                      _______,      KC_MPRV,      KC_MPLY,      KC_MNXT,      _______,        _______,      KC_F1,        KC_F2,        KC_F3,        KC_F11,
        _______,      _______,      _______,      KC_MSTP,      _______,      _______,        _______,      KC_F8,        KC_F6,        KC_F7,        KC_F10,       _______,
                                                  _______,      _______,      _______,        _______,      _______,      _______
    ),

    // clipboard + navigation
    [_NAV] = LAYOUT(
                      _______,      _______,      _______,      _______,      _______,        _______,      G(KC_V),      G(KC_C),      G(KC_X),      G(KC_Z),
                      C(KC_Z),      C(KC_X),      C(KC_C),      C(KC_V),      _______,        KC_LEFT,      KC_DOWN,      KC_UP,        KC_RGHT,      _______,
        _______,      _______,      C(KC_U),      C(KC_D),      _______,      _______,        KC_INS,       KC_PGDN,      KC_PGUP,      KC_HOME,      KC_END,       _______,
                                                  KC_PSCR,      KC_INS,       KC_DEL,         _______,      KC_BSPC,      KC_DEL
    ),

    // mouse
    [_MOUSE] = LAYOUT(
                      _______,      _______,      _______,      _______,      _______,        MS_WHLL,      MS_WHLD,      MS_WHLU,      MS_WHLR,      _______,
                      MS_BTN5,      MS_BTN3,      MS_BTN2,      MS_BTN1,      _______,        MS_LEFT,      MS_DOWN,      MS_UP,        MS_RGHT,      _______,
        _______,      _______,      _______,      _______,      _______,      _______,        _______,      _______,      _______,      _______,      _______,      _______,
                                                  _______,      _______,      _______,        _______,      _______,      _______
    ),
};
// clang-format on
