#include QMK_KEYBOARD_H
#include "keymap_swedish_mac_ansi.h"
#include "moonlander.h"
#include "version.h"


enum layers {
    BASE,  // default layer
    LSYMB,  // symbols
    RSYMB,  // symbols
    NUMB,  // symbols
    MDIA,  // media keys
    MOUSE,  //
    ARROW
};

enum custom_keycodes {
    VRSN = SAFE_RANGE,
};

const key_override_t shift_lprn = ko_make_basic(MOD_MASK_SHIFT, SE_LPRN, SE_LABK);
const key_override_t shift_rprn = ko_make_basic(MOD_MASK_SHIFT, SE_RPRN, SE_RABK);
const key_override_t shift_lbrc = ko_make_basic(MOD_MASK_SHIFT, SE_LBRC, SE_LCBR);
const key_override_t shift_rbrc = ko_make_basic(MOD_MASK_SHIFT, SE_RBRC, SE_RCBR);
const key_override_t shift_slsh = ko_make_basic(MOD_MASK_SHIFT, SE_SLSH, SE_BSLS);
const key_override_t shift_astr = ko_make_basic(MOD_MASK_SHIFT, SE_ASTR, SE_PERC);


const key_override_t *overrides[] = {
  &shift_lprn,
  &shift_rprn,
  &shift_lbrc,
  &shift_rbrc, 
  &shift_slsh,
  &shift_astr,
  NULL,
};

const key_override_t **key_overrides = overrides;

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
[BASE] = LAYOUT(
//    ┌─────┬─────────────┬─────────┬──────────────┬────────────────┬─────────────┬───────────────┐   ┌──────────┬─────────────┬─────────────────┬──────────────┬────────┬────────┬─────┐
//    │  =  │      1      │    2    │      3       │       4        │      5      │     left      │   │   rght   │      6      │        7        │      8       │   9    │   0    │  -  │
//    ├─────┼─────────────┼─────────┼──────────────┼────────────────┼─────────────┼───────────────┤   ├──────────┼─────────────┼─────────────────┼──────────────┼────────┼────────┼─────┤
//    │ esc │      Q      │    W    │ LT(RSYMB, E) │  LT(NUMB, R)   │      T      │      no       │   │    no    │      Y      │   LT(NUMB, U)   │ LT(LSYMB, I) │   O    │   P    │  Å  │
//    ├─────┼─────────────┼─────────┼──────────────┼────────────────┼─────────────┼───────────────┤   ├──────────┼─────────────┼─────────────────┼──────────────┼────────┼────────┼─────┤
//    │ esc │   CMD<A>    │ ALT<S>  │   CTRL<D>    │      ↑<F>      │      G      │   csag-none   │   │ csa-none │      H      │      ↑<J>       │   CTRL<K>    │ ALT<L> │ CMD<Ö> │  Ä  │
//    ├─────┼─────────────┼─────────┼──────────────┼────────────────┼─────────────┼───────────────┘   └──────────┼─────────────┼─────────────────┼──────────────┼────────┼────────┼─────┤
//    │ esc │      Z      │    X    │      C       │ MT(LCA(V), V)  │      B      │                              │      N      │ MT(alt|ctrl, M) │      ,       │   .    │   -    │ esc │
//    ├─────┼─────────────┼─────────┼──────────────┼────────────────┼─────────────┤                              ├─────────────┼─────────────────┼──────────────┼────────┼────────┼─────┤
//    │ no  │ WEBUSB_PAIR │ A(lsft) │     left     │      rght      │ LALT_T(app) │                              │ RCTL_T(esc) │       up        │     down     │   [    │   ]    │ no  │
//    └─────┴─────────────┴─────────┴──────────────┼────────────────┼─────────────┼───────────────┐   ┌──────────┼─────────────┼─────────────────┼──────────────┴────────┴────────┴─────┘
//                                                 │ LT(RSYMB, spc) │    bspc     │ LT(MOUSE, no) │   │   esc    │     tab     │ LT(LSYMB, ent)  │
//                                                 └────────────────┴─────────────┴───────────────┘   └──────────┴─────────────┴─────────────────┘
  SE_EQL , SE_1        , SE_2       , SE_3            , SE_4                , SE_5           , KC_LEFT          ,     KC_RGHT , SE_6           , SE_7                        , SE_8            , SE_9    , SE_0    , SE_MINS,
  KC_ESC , SE_Q        , SE_W       , LT(RSYMB, SE_E) , LT(NUMB, SE_R)      , SE_T           , KC_NO            ,     KC_NO   , SE_Y           , LT(NUMB, SE_U)              , LT(LSYMB, SE_I) , SE_O    , SE_P    , SE_ARNG,
  KC_ESC , A_LCMD      , S_LALT     , D_LCTL          , F_LSFT              , SE_G           , KC_HYPR          ,     KC_MEH  , SE_H           , J_RSFT                      , K_RCTL          , L_RALT  , O_RCMD  , SE_ADIA,
  KC_ESC , SE_Z        , SE_X       , SE_C            , MT(LCA(SE_V), SE_V) , SE_B           ,                                  SE_N           , MT(MOD_LALT|MOD_LCTL, SE_M) , SE_COMM         , SE_DOT  , SE_MINS , KC_ESC ,
  KC_NO  , WEBUSB_PAIR , A(KC_LSFT) , KC_LEFT         , KC_RGHT             , LALT_T(KC_APP) ,                                  RCTL_T(KC_ESC) , KC_UP                       , KC_DOWN         , KC_LBRC , KC_RBRC , KC_NO  ,
                                                        LT(RSYMB, KC_SPC)   , KC_BSPC        , LT(MOUSE, KC_NO) ,     KC_ESC  , KC_TAB         , LT(LSYMB, KC_ENT)
),

[LSYMB] = LAYOUT(
//    ┌─────┬──────────┬─────┬─────┬─────┬─────┬───────────┐   ┌──────────┬─────┬───────────┬─────┬─────┬─────┬──────────┐
//    │  =  │    1     │  2  │  3  │  4  │  5  │   left    │   │   rght   │  6  │     7     │  8  │  9  │  0  │    -     │
//    ├─────┼──────────┼─────┼─────┼─────┼─────┼───────────┤   ├──────────┼─────┼───────────┼─────┼─────┼─────┼──────────┤
//    │ esc │ ` (dead) │  /  │  (  │  )  │  +  │    no     │   │    no    │ no  │    no     │ no  │ no  │ no  │ ` (dead) │
//    ├─────┼──────────┼─────┼─────┼─────┼─────┼───────────┤   ├──────────┼─────┼───────────┼─────┼─────┼─────┼──────────┤
//    │ esc │    *     │  -  │  [  │  ]  │  .  │ csag-none │   │ csa-none │ no  │ MT(↑, no) │ no  │ no  │ no  │ ` (dead) │
//    ├─────┼──────────┼─────┼─────┼─────┼─────┼───────────┘   └──────────┼─────┼───────────┼─────┼─────┼─────┼──────────┤
//    │ esc │    #     │  '  │  =  │  |  │  ,  │                          │ no  │    no     │ no  │ no  │ no  │ ` (dead) │
//    ├─────┼──────────┼─────┼─────┼─────┼─────┤                          ├─────┼───────────┼─────┼─────┼─────┼──────────┤
//    │     │          │     │     │     │     │                          │     │           │     │     │     │    no    │
//    └─────┴──────────┴─────┴─────┼─────┼─────┼───────────┐   ┌──────────┼─────┼───────────┼─────┴─────┴─────┴──────────┘
//                                 │     │     │           │   │          │     │           │
//                                 └─────┴─────┴───────────┘   └──────────┴─────┴───────────┘
  SE_EQL  , SE_1    , SE_2    , SE_3    , SE_4    , SE_5    , KC_LEFT ,     KC_RGHT , SE_6    , SE_7                , SE_8    , SE_9    , SE_0    , SE_MINS,
  KC_ESC  , SE_GRV  , SE_SLSH , SE_LPRN , SE_RPRN , SE_PLUS , KC_NO   ,     KC_NO   , KC_NO   , KC_NO               , KC_NO   , KC_NO   , KC_NO   , SE_GRV ,
  KC_ESC  , SE_ASTR , SE_MINS , SE_LBRC , SE_RBRC , SE_DOT  , KC_HYPR ,     KC_MEH  , KC_NO   , MT(MOD_RSFT, KC_NO) , KC_NO   , KC_NO   , KC_NO   , SE_GRV ,
  KC_ESC  , SE_HASH , SE_QUOT , SE_EQL  , SE_PIPE , SE_COMM ,                         KC_NO   , KC_NO               , KC_NO   , KC_NO   , KC_NO   , SE_GRV ,
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                         KC_TRNS , KC_TRNS             , KC_TRNS , KC_TRNS , KC_TRNS , KC_NO  ,
                                          KC_TRNS , KC_TRNS , KC_TRNS ,     KC_TRNS , KC_TRNS , KC_TRNS
),

[RSYMB] = LAYOUT(
//    ┌──────────┬─────┬─────┬─────┬───────────┬─────┬───────────┐   ┌──────────┬─────┬─────┬─────┬─────┬──────────┬─────┐
//    │    =     │  1  │  2  │  3  │     4     │  5  │   left    │   │   rght   │  6  │  7  │  8  │  9  │    0     │  -  │
//    ├──────────┼─────┼─────┼─────┼───────────┼─────┼───────────┤   ├──────────┼─────┼─────┼─────┼─────┼──────────┼─────┤
//    │   esc    │ no  │ no  │ no  │    no     │ no  │    no     │   │    no    │  +  │  (  │  )  │  /  │ ` (dead) │ esc │
//    ├──────────┼─────┼─────┼─────┼───────────┼─────┼───────────┤   ├──────────┼─────┼─────┼─────┼─────┼──────────┼─────┤
//    │   esc    │ no  │ no  │ no  │ MT(↑, no) │ no  │ csag-none │   │ csa-none │  .  │  [  │  ]  │  -  │    *     │ esc │
//    ├──────────┼─────┼─────┼─────┼───────────┼─────┼───────────┘   └──────────┼─────┼─────┼─────┼─────┼──────────┼─────┤
//    │   esc    │ no  │ no  │ no  │    no     │ no  │                          │  ,  │  |  │  =  │  '  │    #     │ esc │
//    ├──────────┼─────┼─────┼─────┼───────────┼─────┤                          ├─────┼─────┼─────┼─────┼──────────┼─────┤
//    │ ` (dead) │     │     │     │           │     │                          │     │     │     │     │          │ no  │
//    └──────────┴─────┴─────┴─────┼───────────┼─────┼───────────┐   ┌──────────┼─────┼─────┼─────┴─────┴──────────┴─────┘
//                                 │           │     │           │   │          │     │     │
//                                 └───────────┴─────┴───────────┘   └──────────┴─────┴─────┘
  SE_EQL , SE_1    , SE_2    , SE_3    , SE_4                , SE_5    , KC_LEFT ,     KC_RGHT , SE_6    , SE_7    , SE_8    , SE_9    , SE_0    , SE_MINS,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO               , KC_NO   , KC_NO   ,     KC_NO   , SE_PLUS , SE_LPRN , SE_RPRN , SE_SLSH , SE_GRV  , KC_ESC ,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , MT(MOD_LSFT, KC_NO) , KC_NO   , KC_HYPR ,     KC_MEH  , SE_DOT  , SE_LBRC , SE_RBRC , SE_MINS , SE_ASTR , KC_ESC ,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO               , KC_NO   ,                         SE_COMM , SE_PIPE , SE_EQL  , SE_QUOT , SE_HASH , KC_ESC ,
  SE_GRV , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS             , KC_TRNS ,                         KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_NO  ,
                                         KC_TRNS             , KC_TRNS , KC_TRNS ,     KC_TRNS , KC_TRNS , KC_TRNS
),

[NUMB] = LAYOUT(
//    ┌──────────┬─────┬─────┬─────┬─────┬─────┬───────────┐   ┌──────────┬─────┬─────┬─────┬─────┬──────┬─────┐
//    │    =     │  1  │  2  │  3  │  4  │  5  │   left    │   │   rght   │  6  │  7  │  8  │  9  │  0   │  -  │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┼───────────┤   ├──────────┼─────┼─────┼─────┼─────┼──────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │    no     │   │    no    │ no  │  1  │  2  │  3  │  no  │     │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┼───────────┤   ├──────────┼─────┼─────┼─────┼─────┼──────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │ csag-none │   │ csa-none │  0  │  4  │  5  │  6  │  no  │     │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┼───────────┘   └──────────┼─────┼─────┼─────┼─────┼──────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │                          │ no  │  7  │  8  │  9  │ perc │     │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┤                          ├─────┼─────┼─────┼─────┼──────┼─────┤
//    │ ` (dead) │     │     │     │     │     │                          │     │     │     │     │      │ no  │
//    └──────────┴─────┴─────┴─────┼─────┼─────┼───────────┐   ┌──────────┼─────┼─────┼─────┴─────┴──────┴─────┘
//                                 │     │     │           │   │          │     │     │
//                                 └─────┴─────┴───────────┘   └──────────┴─────┴─────┘
  SE_EQL , SE_1    , SE_2    , SE_3    , SE_4    , SE_5    , KC_LEFT ,     KC_RGHT , SE_6    , SE_7    , SE_8    , SE_9    , SE_0    , SE_MINS,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,     KC_NO   , KC_NO   , SE_1    , SE_2    , SE_3    , KC_NO   , KC_TRNS,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_HYPR ,     KC_MEH  , SE_0    , SE_4    , SE_5    , SE_6    , KC_NO   , KC_TRNS,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                         KC_NO   , SE_7    , SE_8    , SE_9    , SE_PERC , KC_TRNS,
  SE_GRV , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                         KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_NO  ,
                                         KC_TRNS , KC_TRNS , KC_TRNS ,     KC_TRNS , KC_TRNS , KC_TRNS
),

[MOUSE] = LAYOUT(
//    ┌──────────┬─────┬─────┬─────┬─────┬─────┬───────────┐   ┌──────────┬─────────┬─────────┬─────────┬─────────┬─────────┬─────┐
//    │    =     │  1  │  2  │  3  │  4  │  5  │   left    │   │   rght   │    6    │    7    │    8    │    9    │    0    │  -  │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┼───────────┤   ├──────────┼─────────┼─────────┼─────────┼─────────┼─────────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │    no     │   │    no    │   no    │   no    │   no    │   no    │ MS_ACL0 │     │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┼───────────┤   ├──────────┼─────────┼─────────┼─────────┼─────────┼─────────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │ csag-none │   │ csa-none │ MS_LEFT │ MS_DOWN │  MS_UP  │ MS_RGHT │ MS_ACL1 │     │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┼───────────┘   └──────────┼─────────┼─────────┼─────────┼─────────┼─────────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │                          │   no    │ MS_WHLD │ MS_WHLU │   no    │ MS_ACL2 │     │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┤                          ├─────────┼─────────┼─────────┼─────────┼─────────┼─────┤
//    │ ` (dead) │     │     │     │     │     │                          │         │         │         │         │         │ no  │
//    └──────────┴─────┴─────┴─────┼─────┼─────┼───────────┐   ┌──────────┼─────────┼─────────┼─────────┴─────────┴─────────┴─────┘
//                                 │     │     │           │   │          │         │         │
//                                 └─────┴─────┴───────────┘   └──────────┴─────────┴─────────┘
  SE_EQL , SE_1    , SE_2    , SE_3    , SE_4    , SE_5    , KC_LEFT ,     KC_RGHT , SE_6    , SE_7    , SE_8    , SE_9    , SE_0    , SE_MINS,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,     KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , MS_ACL0 , KC_TRNS,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_HYPR ,     KC_MEH  , MS_LEFT , MS_DOWN , MS_UP   , MS_RGHT , MS_ACL1 , KC_TRNS,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                         KC_NO   , MS_WHLD , MS_WHLU , KC_NO   , MS_ACL2 , KC_TRNS,
  SE_GRV , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                         KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_NO  ,
                                         KC_TRNS , KC_TRNS , KC_TRNS ,     KC_TRNS , KC_TRNS , KC_TRNS
),

[ARROW] = LAYOUT(
//    ┌──────────┬─────┬─────┬─────┬─────┬─────┬───────────┐   ┌──────────┬──────┬──────┬──────┬──────┬─────┬─────┐
//    │    =     │  1  │  2  │  3  │  4  │  5  │   left    │   │   rght   │  6   │  7   │  8   │  9   │  0  │  -  │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┼───────────┤   ├──────────┼──────┼──────┼──────┼──────┼─────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │    no     │   │    no    │  no  │  no  │  no  │  no  │ no  │     │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┼───────────┤   ├──────────┼──────┼──────┼──────┼──────┼─────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │ csag-none │   │ csa-none │ left │ down │  up  │ rght │ no  │     │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┼───────────┘   └──────────┼──────┼──────┼──────┼──────┼─────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │                          │  no  │ wh_d │ wh_u │  no  │ no  │     │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┤                          ├──────┼──────┼──────┼──────┼─────┼─────┤
//    │ ` (dead) │     │     │     │     │     │                          │      │      │      │      │     │ no  │
//    └──────────┴─────┴─────┴─────┼─────┼─────┼───────────┐   ┌──────────┼──────┼──────┼──────┴──────┴─────┴─────┘
//                                 │     │     │           │   │          │      │      │
//                                 └─────┴─────┴───────────┘   └──────────┴──────┴──────┘
  SE_EQL , SE_1    , SE_2    , SE_3    , SE_4    , SE_5    , KC_LEFT ,     KC_RGHT , SE_6    , SE_7    , SE_8    , SE_9    , SE_0    , SE_MINS,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,     KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_TRNS,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_HYPR ,     KC_MEH  , KC_LEFT , KC_DOWN , KC_UP   , KC_RGHT , KC_NO   , KC_TRNS,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                         KC_NO   , KC_WH_D , KC_WH_U , KC_NO   , KC_NO   , KC_TRNS,
  SE_GRV , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                         KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_NO  ,
                                         KC_TRNS , KC_TRNS , KC_TRNS ,     KC_TRNS , KC_TRNS , KC_TRNS
)
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  if (record->event.pressed) {
    switch (keycode) {
      case VRSN:
        SEND_STRING (QMK_KEYBOARD "/" QMK_KEYMAP " @ " QMK_VERSION);
        return false;
    }
  }
  return true;
}

