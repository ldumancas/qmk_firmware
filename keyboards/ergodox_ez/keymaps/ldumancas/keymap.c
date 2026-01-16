#include QMK_KEYBOARD_H

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
/* Layer 0: Base
 * ,--------------------------------------------------.           ,--------------------------------------------------.
 * | Esc    |   1  |   2  |   3  |   4  |   5  |   [  |           |   ]  |   6  |   7  |   8  |   9  |   0  | TG(1)  |
 * |--------+------+------+------+------+-------------|           |------+------+------+------+------+------+--------|
 * |   `    |   Q  |   W  |   E  |   R  |   T  | Del  |           |   \  |   Y  |   U  |   I  |   O  |   P  |   =    |
 * |--------+------+------+------+------+------|      |           |      |------+------+------+------+------+--------|
 * | Esc    |   A  |   S  |   D  |   F  |   G  |------|           |------|   H  |   J  |   K  |   L  |   ;  |   '    |
 * |--------+------+------+------+------+------| Tab  |           | Enter|------+------+------+------+------+--------|
 * | MC_0   |   Z  |   X  |   C  |   V  |   B  |      |           |      |   N  |   M  |   ,  |   .  |   /  |   -    |
 * `--------+------+------+------+------+-------------'           `-------------+------+------+------+------+--------'
 *   | MO(2)| MO(3)| GUI  | Alt  | Ctrl |                                       | Ctrl | Alt  | GUI  | MO(3)| MO(2)|
 *   `----------------------------------'                                       `----------------------------------'
 *                                        ,-------------.       ,-------------.
 *                                        | Left | Right|       | Left | Right|
 *                                 ,------|------|------|       |------+------+------.
 *                                 |      |      | Enter|       |  Up  |      |      |
 *                                 | Bksp | Shift|------|       |------| Shift| Space|
 *                                 |      |      | Space|       | Down |      |      |
 *                                 `--------------------'       `--------------------'
 */
[0] = LAYOUT_ergodox_pretty(
    // left hand                                                     // right hand
    KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_LBRC,    KC_RBRC, KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    TG(1),
    KC_GRV,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_DEL,     KC_BSLS, KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_EQL,
    KC_ESC,  KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                         KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,
    MC_0,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_TAB,     KC_ENT,  KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_MINS,
    MO(2),   MO(3),   KC_LGUI, KC_LALT, KC_LCTL,                                        KC_RCTL, KC_RALT, KC_RGUI, MO(3),   MO(2),
                                                 KC_LEFT, KC_RGHT,    KC_LEFT, KC_RGHT,
                                                          KC_ENT,     KC_UP,
                                        KC_BSPC, KC_LSFT, KC_SPC,     KC_DOWN, KC_RSFT, KC_SPC
),

/* Layer 1: Numpad
 * ,--------------------------------------------------.           ,--------------------------------------------------.
 * |        |      |      |      |      |      |      |           |      |      |      |      |      |      |        |
 * |--------+------+------+------+------+-------------|           |------+------+------+------+------+------+--------|
 * |        |      |      |      |      |      |      |           |      |      |   4  |   5  |   6  |   +  |   =    |
 * |--------+------+------+------+------+------|      |           |      |------+------+------+------+------+--------|
 * |        |      |      |      |      |      |------|           |------|      |   1  |   2  |   3  |   *  |   -    |
 * |--------+------+------+------+------+------|      |           |      |------+------+------+------+------+--------|
 * |        |      |      |      |      |      |      |           |      |      |   0  |      |      |      |        |
 * `--------+------+------+------+------+-------------'           `-------------+------+------+------+------+--------'
 *   |      |      |      |      |      |                                       |      |      |      |      |      |
 *   `----------------------------------'                                       `----------------------------------'
 *                                        ,-------------.       ,-------------.
 *                                        |      |      |       |      |      |
 *                                 ,------|------|------|       |------+------+------.
 *                                 |      |      |      |       |      |      |      |
 *                                 | Space|      |------|       |------|      |      |
 *                                 |      |      |      |       |      |      |      |
 *                                 `--------------------'       `--------------------'
 */
[1] = LAYOUT_ergodox_pretty(
    // left hand                                                     // right hand
    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,    KC_TRNS, KC_TRNS, KC_4,    KC_5,    KC_6,  S(KC_EQL), KC_EQL,
    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                      KC_TRNS, KC_1,    KC_2,    KC_3,  S(KC_8),   KC_MINS,
    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,    KC_TRNS, KC_TRNS, KC_0,    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                                        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
                                                 KC_TRNS, KC_TRNS,    KC_TRNS, KC_TRNS,
                                                          KC_TRNS,    KC_TRNS,
                                        KC_SPC,  KC_TRNS, KC_TRNS,    KC_TRNS, KC_TRNS, KC_TRNS
),

/* Layer 2: Mouse & F11-F20
 * ,--------------------------------------------------.           ,--------------------------------------------------.
 * |        |  F11 |  F12 |  F13 |  F14 |  F15 |      |           |      |  F16 |  F17 |  F18 |  F19 |  F20 |        |
 * |--------+------+------+------+------+-------------|           |------+------+------+------+------+------+--------|
 * |        |      |      | MsUp |WhlLft|WhlRgt|      |           |      |      |      |      |      |      |        |
 * |--------+------+------+------+------+------|      |           |      |------+------+------+------+------+--------|
 * |        |      |MsLeft|MsDown|MsRght|WhlUp |------|           |------|      |      |      |      |      |        |
 * |--------+------+------+------+------+------|      |           |      |------+------+------+------+------+--------|
 * |        |      |      | Fwd  | Back |WhlDn |      |           |      |      |      |      |      |      |        |
 * `--------+------+------+------+------+-------------'           `-------------+------+------+------+------+--------'
 *   |      |      |      |      |      |                                       |      |      |      |      |      |
 *   `----------------------------------'                                       `----------------------------------'
 *                                        ,-------------.       ,-------------.
 *                                        |      |      |       |      |      |
 *                                 ,------|------|------|       |------+------+------.
 *                                 |      |      |      |       |      |      |      |
 *                                 | Btn1 | Btn2 |------|       |------| Btn3 |      |
 *                                 |      |      |      |       |      |      |      |
 *                                 `--------------------'       `--------------------'
 */
[2] = LAYOUT_ergodox_pretty(
    // left hand                                                              // right hand
    KC_TRNS, KC_F11,  KC_F12,  KC_F13,   KC_F14,   KC_F15,   KC_TRNS,    KC_TRNS, KC_F16,  KC_F17,  KC_F18,  KC_F19,  KC_F20,  KC_TRNS,
    KC_TRNS, KC_TRNS, KC_TRNS, MS_UP,    MS_WHLL,  MS_WHLR,  KC_TRNS,    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
    KC_TRNS, KC_TRNS, MS_LEFT, MS_DOWN,  MS_RGHT,  MS_WHLU,                       KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
    KC_TRNS, KC_TRNS, KC_TRNS, KC_WFWD,  KC_WBAK,  MS_WHLD,  KC_TRNS,    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,  KC_TRNS,                                          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
                                                   KC_TRNS,  KC_TRNS,    KC_TRNS, KC_TRNS,
                                                             KC_TRNS,    KC_TRNS,
                                         MS_BTN1,  MS_BTN2,  MS_BTN3,    KC_TRNS, KC_TRNS, KC_TRNS
),

/* Layer 3: F1-F10 & Navigation & Macros
 * ,--------------------------------------------------.           ,--------------------------------------------------.
 * |        |  F1  |  F2  |  F3  |  F4  |  F5  |      |           |      |  F6  |  F7  |  F8  |  F9  |  F10 |        |
 * |--------+------+------+------+------+-------------|           |------+------+------+------+------+------+--------|
 * |        | MC_5 |      |      |      |      |      |           |      |      |      |      |      |      |        |
 * |--------+------+------+------+------+------|      |           |      |------+------+------+------+------+--------|
 * |        |MC_10 | MC_2 |      |      |      |------|           |------| Ins  | Home | PgUp |      |      |        |
 * |--------+------+------+------+------+------|      |           |      |------+------+------+------+------+--------|
 * |        |      |      | MC_3 | MC_4 |      |      |           |      | Del  | End  | PgDn |      |      |        |
 * `--------+------+------+------+------+-------------'           `-------------+------+------+------+------+--------'
 *   |      |      |      |      |      |                                       |      |      |      |      |      |
 *   `----------------------------------'                                       `----------------------------------'
 *                                        ,-------------.       ,-------------.
 *                                        |      |      |       | MC_6 | MC_7 |
 *                                 ,------|------|------|       |------+------+------.
 *                                 |      |      |      |       | MC_8 |      |      |
 *                                 |      |      |------|       |------|      |      |
 *                                 |      |      |      |       | MC_9 |      |      |
 *                                 `--------------------'       `--------------------'
 */
[3] = LAYOUT_ergodox_pretty(
    // left hand                                                     // right hand
    KC_TRNS, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_TRNS,    KC_TRNS, KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_TRNS,
    KC_TRNS, MC_5,    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
    KC_TRNS, MC_10,   MC_2,    KC_TRNS, KC_TRNS, KC_TRNS,                      KC_INS,  KC_HOME, KC_PGUP, KC_TRNS, KC_TRNS, KC_TRNS,
    KC_TRNS, KC_TRNS, KC_TRNS, MC_3,    MC_4,    KC_TRNS, KC_TRNS,    KC_TRNS, KC_DEL,  KC_END,  KC_PGDN, KC_TRNS, KC_TRNS, KC_TRNS,
    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                                        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
                                                 KC_TRNS, KC_TRNS,    MC_6,    MC_7,
                                                          KC_TRNS,    MC_8,
                                        KC_TRNS, KC_TRNS, KC_TRNS,    MC_9,    KC_TRNS, KC_TRNS
)
};
// clang-format on


bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (record->event.pressed) {
        switch (keycode) {
            case QK_MACRO_0:  // Ctrl+Shift+L (screen lock)
                SEND_STRING(SS_LCTL(SS_LSFT("l")));
                return false;
            case QK_MACRO_1:  // Alt+P
                SEND_STRING(SS_LALT("p"));
                return false;
            case QK_MACRO_2:  // Shift+PrtSc
                SEND_STRING(SS_LSFT(SS_TAP(X_PSCR)));
                return false;
            case QK_MACRO_3:  // Ctrl+Shift+C
                SEND_STRING(SS_LCTL(SS_LSFT("c")));
                return false;
            case QK_MACRO_4:  // Ctrl+Shift+V
                SEND_STRING(SS_LCTL(SS_LSFT("v")));
                return false;
            case QK_MACRO_5:  // GUI+Shift+Q
                SEND_STRING(SS_LGUI(SS_LSFT("q")));
                return false;
            case QK_MACRO_6:  // GUI+Shift+Left (window tile left)
                SEND_STRING(SS_LGUI(SS_LSFT(SS_TAP(X_LEFT))));
                return false;
            case QK_MACRO_7:  // GUI+Shift+Right (window tile right)
                SEND_STRING(SS_LGUI(SS_LSFT(SS_TAP(X_RGHT))));
                return false;
            case QK_MACRO_8:  // GUI+Shift+Up (window tile up)
                SEND_STRING(SS_LGUI(SS_LSFT(SS_TAP(X_UP))));
                return false;
            case QK_MACRO_9:  // GUI+Shift+Down (window tile down)
                SEND_STRING(SS_LGUI(SS_LSFT(SS_TAP(X_DOWN))));
                return false;
            case QK_MACRO_10:  // PrtSc
                SEND_STRING(SS_TAP(X_PSCR));
                return false;
        }
    }

    return true;
}
