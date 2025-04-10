/**
 * Copyright 2021 Charly Delay
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

/**
 * Charybdis (4x6) kpango keymap.
 *
 * - レイヤー別 RGB インジケータ（rgb_matrix_indicators_advanced_user。モード変更・EEPROM 書込なし）
 * - 自動ポインタレイヤー切替（CHARYBDIS_AUTO_POINTER_LAYER_TRIGGER_ENABLE 時のみ。タイムアウトで復帰）
 */

#include QMK_KEYBOARD_H

enum charybdis_layers {
    LAYER_BASE = 0,
    LAYER_NUM,
    LAYER_FUNC,
    LAYER_POINTER,
};

#define NUM_BRC LT(LAYER_NUM, KC_LBRC)
#define FUNC_BRC LT(LAYER_FUNC, KC_RBRC)
#define PT_DEL LT(LAYER_POINTER, KC_DEL)
#define PT_SLSH LT(LAYER_POINTER, KC_SLSH)
#define PT_Z LT(LAYER_POINTER, KC_Z)

#define ALT_GRV ALT_T(KC_GRV)
#define TAB_CTL CTL_T(KC_TAB)
#define GUI_ENT GUI_T(KC_ENT)
#define GUI_ESC GUI_T(KC_ESC)
#define SFT_BSPC SFT_T(KC_BSPC)
#define SFT_SPC SFT_T(KC_SPC)

#define L_CLICK KC_BTN1
#define R_CLICK KC_BTN2
#define M_CLICK KC_BTN3

#ifndef POINTING_DEVICE_ENABLE
#    define DRGSCRL KC_NO
#    define DPI_MOD KC_NO
#    define S_D_MOD KC_NO
#    define SNIPING KC_NO
#endif

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [LAYER_BASE] = LAYOUT(
      KC_ESC,   KC_1,     KC_2,    KC_3,    KC_4,    KC_5,      KC_6,    KC_7,    KC_8,    KC_9,    KC_0,     KC_MINS,
      KC_TAB,   KC_Q,     KC_W,    KC_E,    KC_R,    KC_T,      KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,     KC_BSLS,
      KC_LSFT,  KC_A,     KC_S,    KC_D,    KC_F,    KC_G,      KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,  KC_QUOT,
      KC_LCTL,  PT_Z,     KC_X,    KC_C,    KC_V,    KC_B,      KC_N,    KC_M,    KC_COMM, KC_DOT,  PT_SLSH,  ALT_GRV,
                                   TAB_CTL, SFT_SPC, PT_DEL,    GUI_ENT, SFT_BSPC,
                                            GUI_ESC, NUM_BRC,   FUNC_BRC
  ),

  [LAYER_NUM] = LAYOUT(
      KC_TILD,  KC_EXLM,  KC_AT,   KC_HASH, KC_DLR,  KC_PERC,  KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN, KC_UNDS,
      RGB_MOD,  XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,  KC_PPLS, KC_7,    KC_8,    KC_9,    KC_PEQL, XXXXXXX,
      RGB_TOG,  KC_LGUI,  KC_LALT, KC_LCTL, KC_LSFT, XXXXXXX,  KC_PMNS, KC_4,    KC_5,    KC_6,    KC_PSLS, KC_PDOT,
      RGB_RMOD, XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,  KC_0,    KC_1,    KC_2,    KC_3,    KC_BSLS, KC_PAST,
                                   TAB_CTL, SFT_SPC, PT_DEL,   GUI_ENT, SFT_BSPC,
                                            GUI_ESC, _______,  FUNC_BRC
  ),

  [LAYER_FUNC] = LAYOUT(
      KC_F12,   KC_F1,    KC_F2,   KC_F3,   KC_F4,   KC_F5,    KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,
      KC_MNXT,  XXXXXXX,  KC_UP,   XXXXXXX, XXXXXXX, XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_VOLU,
      KC_MPLY,  KC_LEFT,  KC_DOWN, KC_RIGHT,KC_SPC,  XXXXXXX,  KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, XXXXXXX, KC_MUTE,
      KC_MPRV,  KC_HOME,  KC_PGUP, KC_PGDN, KC_END,  XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_VOLD,
                                   TAB_CTL, SFT_SPC, PT_DEL,   GUI_ENT, SFT_BSPC,
                                            GUI_ESC, NUM_BRC,  _______
  ),

  [LAYER_POINTER] = LAYOUT(
      QK_BOOT,  EE_CLR,   XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, QK_BOOT, EE_CLR,
      XXXXXXX, XXXXXXX,   XXXXXXX, XXXXXXX, DPI_MOD, S_D_MOD,  S_D_MOD, DPI_MOD, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
      XXXXXXX, XXXXXXX,   L_CLICK, M_CLICK, R_CLICK, XXXXXXX,  XXXXXXX, L_CLICK, DRGSCRL, R_CLICK, XXXXXXX, XXXXXXX,
      XXXXXXX, _______,   DRGSCRL, SNIPING, XXXXXXX, XXXXXXX,  XXXXXXX, XXXXXXX, SNIPING, DRGSCRL, _______, XXXXXXX,
                                   TAB_CTL, SFT_SPC, _______,  GUI_ENT, SFT_BSPC,
                                            GUI_ESC, NUM_BRC,  FUNC_BRC
  ),
};
// clang-format on

#ifdef POINTING_DEVICE_ENABLE
#    ifdef CHARYBDIS_AUTO_POINTER_LAYER_TRIGGER_ENABLE
#        ifndef CHARYBDIS_AUTO_POINTER_LAYER_TRIGGER_TIMEOUT_MS
#            define CHARYBDIS_AUTO_POINTER_LAYER_TRIGGER_TIMEOUT_MS 1000
#        endif
#        ifndef CHARYBDIS_AUTO_POINTER_LAYER_TRIGGER_THRESHOLD
#            define CHARYBDIS_AUTO_POINTER_LAYER_TRIGGER_THRESHOLD 8
#        endif

static bool     auto_pointer_layer_active = false;
static uint16_t auto_pointer_layer_timer  = 0;

report_mouse_t pointing_device_task_user(report_mouse_t mouse_report) {
    if (abs(mouse_report.x) > CHARYBDIS_AUTO_POINTER_LAYER_TRIGGER_THRESHOLD || abs(mouse_report.y) > CHARYBDIS_AUTO_POINTER_LAYER_TRIGGER_THRESHOLD) {
        if (!auto_pointer_layer_active) {
            auto_pointer_layer_active = true;
            layer_on(LAYER_POINTER);
        }
        auto_pointer_layer_timer = timer_read();
    }
    return mouse_report;
}

void matrix_scan_user(void) {
    if (auto_pointer_layer_active && timer_elapsed(auto_pointer_layer_timer) >= CHARYBDIS_AUTO_POINTER_LAYER_TRIGGER_TIMEOUT_MS) {
        auto_pointer_layer_active = false;
        layer_off(LAYER_POINTER);
    }
}
#    endif // CHARYBDIS_AUTO_POINTER_LAYER_TRIGGER_ENABLE
#endif     // POINTING_DEVICE_ENABLE

#ifdef RGB_MATRIX_ENABLE
// layer_state_set_user() で 1 回だけ計算し、毎フレームの indicators はコピーのみ行う。
static bool    layer_rgb_active = false;
static rgb_t   layer_rgb;

layer_state_t layer_state_set_user(layer_state_t state) {
    uint8_t hue;
    switch (get_highest_layer(state)) {
        case LAYER_NUM:
            hue = 170; // blue
            break;
        case LAYER_FUNC:
            hue = 0; // red
            break;
        case LAYER_POINTER:
            hue = 191; // purple
            break;
        default:
            layer_rgb_active = false;
            return state;
    }
    layer_rgb        = hsv_to_rgb((hsv_t){hue, 255, rgb_matrix_get_val()});
    layer_rgb_active = true;
    return state;
}

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    if (layer_rgb_active && rgb_matrix_is_enabled()) {
        for (uint8_t i = led_min; i < led_max; i++) {
            rgb_matrix_set_color(i, layer_rgb.r, layer_rgb.g, layer_rgb.b);
        }
    }
    return true;
}
#endif // RGB_MATRIX_ENABLE
