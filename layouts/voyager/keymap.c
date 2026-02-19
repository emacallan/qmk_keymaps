#include QMK_KEYBOARD_H
#include "keymap_swedish_mac_ansi.h"
#include "mousekey.h"
#include "voyager.h"
#include "version.h"
/* #define MOON_LED_LEVEL LED_LEVEL */
#define ML_SAFE_RANGE SAFE_RANGE

enum custom_keycodes {
  RGB_SLD = ML_SAFE_RANGE,
  HSV_0_255_255,
  HSV_74_255_255,
  HSV_169_255_255,
};



enum tap_dance_codes {
  DANCE_0,
  DANCE_1,
};

enum layers {
    BASE,   // default layer
    CONTROL,
    LSYMB,  // symbols
    RSYMB,  // symbols
    NUMB,   // symbols
    MDIA,   // media keys
    ARROW,  // arrow keys
    MOUSE,  // mouse keys
};

const key_override_t shift_lprn = ko_make_basic(MOD_MASK_SHIFT, SE_LPRN, SE_RPRN);
const key_override_t shift_lbrc = ko_make_basic(MOD_MASK_SHIFT, SE_LBRC, SE_RBRC);
const key_override_t shift_lcbr = ko_make_basic(MOD_MASK_SHIFT, SE_LCBR, SE_RCBR);
const key_override_t shift_labk = ko_make_basic(MOD_MASK_SHIFT, SE_LABK, SE_RABK);
const key_override_t shift_arng = ko_make_basic(MOD_MASK_ALT, SE_ARNG, SE_ADIA);
const key_override_t shift_ent = ko_make_basic(MOD_MASK_SHIFT, KC_SPC, KC_BSPC);


const key_override_t *overrides[] = {
  &shift_lprn,
  &shift_lbrc,
  &shift_lcbr,
  &shift_labk,
  &shift_arng,
  &shift_ent,
  NULL,
};

const key_override_t **key_overrides = overrides;



const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
//    ┌─────────┬────────┬──────────────┬──────────────┬───────────────┬─────┐   ┌─────────────────┬─────────────────┬──────────────┬────────┬────────────┬─────┐
//    │ BL_BRTG │   no   │      no      │      no      │      no       │ no  │   │       no        │       no        │      no      │   no   │     no     │ no  │
//    ├─────────┼────────┼──────────────┼──────────────┼───────────────┼─────┤   ├─────────────────┼─────────────────┼──────────────┼────────┼────────────┼─────┤
//    │   esc   │   Q    │ LT(ARROW, W) │ LT(RSYMB, E) │  LT(NUMB, R)  │  T  │   │        Y        │   LT(NUMB, U)   │ LT(LSYMB, I) │   O    │     Ä      │  Å  │
//    ├─────────┼────────┼──────────────┼──────────────┼───────────────┼─────┤   ├─────────────────┼─────────────────┼──────────────┼────────┼────────────┼─────┤
//    │   esc   │ CMD<A> │    ALT<S>    │   CTRL<D>    │     ↑<F>      │  G  │   │        H        │      ↑<J>       │   CTRL<K>    │ ALT<L> │ MT(cmd, P) │ ent │
//    ├─────────┼────────┼──────────────┼──────────────┼───────────────┼─────┤   ├─────────────────┼─────────────────┼──────────────┼────────┼────────────┼─────┤
//    │    Ö    │   Z    │      X       │      C       │ MT(LCA(V), V) │  B  │   │        N        │ MT(alt|ctrl, M) │      ,       │   .    │     -      │ ent │
//    └─────────┴────────┴──────────────┴──────────────┼───────────────┼─────┤   ├─────────────────┼─────────────────┼──────────────┴────────┴────────────┴─────┘
//                                                     │      spc      │ tab │   │ LT(ARROW, bspc) │  OSL(CONTROL)   │
//                                                     └───────────────┴─────┘   └─────────────────┴─────────────────┘
[BASE] = LAYOUT(
  BL_BRTG , KC_NO  , KC_NO           , KC_NO           , KC_NO               , KC_NO  ,     KC_NO              , KC_NO                       , KC_NO           , KC_NO  , KC_NO              , KC_NO  ,
  KC_ESC  , SE_Q   , LT(ARROW, SE_W) , LT(RSYMB, SE_E) , LT(NUMB, SE_R)      , SE_T   ,     SE_Y               , LT(NUMB, SE_U)              , LT(LSYMB, SE_I) , SE_O   , SE_ADIA            , SE_ARNG,
  KC_ESC  , A_LCMD , S_LALT          , D_LCTL          , F_LSFT              , SE_G   ,     SE_H               , J_RSFT                      , K_RCTL          , L_RALT , MT(MOD_RGUI, SE_P) , KC_ENT ,
  SE_ODIA , SE_Z   , SE_X            , SE_C            , MT(LCA(SE_V), SE_V) , SE_B   ,     SE_N               , MT(MOD_LALT|MOD_LCTL, SE_M) , SE_COMM         , SE_DOT , SE_MINS            , KC_ENT ,
                                                         KC_SPC              , KC_TAB ,     LT(ARROW, KC_BSPC) , OSL(CONTROL)
),

//    ┌──────────┬──────────┬──────────┬────────────┬───────────┬───────────────┐   ┌──────────┬──────────┬────────────┬──────────┬──────────┬──────────┐
//    │          │          │          │            │           │               │   │          │          │            │          │          │ TO(BASE) │
//    ├──────────┼──────────┼──────────┼────────────┼───────────┼───────────────┤   ├──────────┼──────────┼────────────┼──────────┼──────────┼──────────┤
//    │ TO(BASE) │ TO(BASE) │ TO(BASE) │ OSL(RSYMB) │ OSL(NUMB) │   TO(BASE)    │   │ LSA(spc) │ TO(BASE) │ OSL(LSYMB) │ TO(BASE) │ TO(BASE) │ TO(BASE) │
//    ├──────────┼──────────┼──────────┼────────────┼───────────┼───────────────┤   ├──────────┼──────────┼────────────┼──────────┼──────────┼──────────┤
//    │          │ OSM(cmd) │ OSM(alt) │ OSM(ctrl)  │  OSM(↑)   │    CW_TOGG    │   │ CW_TOGG  │  OSM(↑)  │ OSM(ctrl)  │ OSM(alt) │ OSM(cmd) │          │
//    ├──────────┼──────────┼──────────┼────────────┼───────────┼───────────────┤   ├──────────┼──────────┼────────────┼──────────┼──────────┼──────────┤
//    │ TO(BASE) │ TO(BASE) │ TO(BASE) │  TO(BASE)  │ TO(BASE)  │ OSM(MOD_LCSF) │   │ TO(BASE) │ TO(BASE) │            │ TO(BASE) │ TO(BASE) │ TO(BASE) │
//    └──────────┴──────────┴──────────┴────────────┼───────────┼───────────────┤   ├──────────┼──────────┼────────────┴──────────┴──────────┴──────────┘
//                                                  │           │               │   │          │ TO(BASE) │
//                                                  └───────────┴───────────────┘   └──────────┴──────────┘
[CONTROL] = LAYOUT(
  KC_TRNS  , KC_TRNS       , KC_TRNS       , KC_TRNS       , KC_TRNS       , KC_TRNS       ,     KC_TRNS     , KC_TRNS       , KC_TRNS       , KC_TRNS       , KC_TRNS       , TO(BASE),
  TO(BASE) , TO(BASE)      , TO(BASE)      , OSL(RSYMB)    , OSL(NUMB)     , TO(BASE)      ,     LSA(KC_SPC) , TO(BASE)      , OSL(LSYMB)    , TO(BASE)      , TO(BASE)      , TO(BASE),
  KC_TRNS  , OSM(MOD_LGUI) , OSM(MOD_LALT) , OSM(MOD_LCTL) , OSM(MOD_LSFT) , CW_TOGG       ,     CW_TOGG     , OSM(MOD_RSFT) , OSM(MOD_RCTL) , OSM(MOD_RALT) , OSM(MOD_RGUI) , KC_TRNS ,
  TO(BASE) , TO(BASE)      , TO(BASE)      , TO(BASE)      , TO(BASE)      , OSM(MOD_LCSF) ,     TO(BASE)    , TO(BASE)      , KC_TRNS       , TO(BASE)      , TO(BASE)      , TO(BASE),
                                                             KC_TRNS       , KC_TRNS       ,     KC_TRNS     , TO(BASE)
),

//    ┌─────┬──────────┬──────────┬─────┬──────┬──────────┐   ┌──────────┬───────────┬──────────────┬─────────────┬─────────────┬──────────┐
//    │     │          │          │     │      │          │   │          │           │              │             │             │    no    │
//    ├─────┼──────────┼──────────┼─────┼──────┼──────────┤   ├──────────┼───────────┼──────────────┼─────────────┼─────────────┼──────────┤
//    │ esc │    !     │   A(2)   │  #  │ perc │    &     │   │ ^ (dead) │    no     │      no      │     no      │     no      │ ` (dead) │
//    ├─────┼──────────┼──────────┼─────┼──────┼──────────┤   ├──────────┼───────────┼──────────────┼─────────────┼─────────────┼──────────┤
//    │ esc │ ~ (dead) │ ` (dead) │  '  │  "   │    $     │   │    ?     │ MT(↑, no) │ MT(ctrl, no) │ MT(alt, no) │ MT(cmd, no) │ ` (dead) │
//    ├─────┼──────────┼──────────┼─────┼──────┼──────────┤   ├──────────┼───────────┼──────────────┼─────────────┼─────────────┼──────────┤
//    │ esc │    #     │    no    │  =  │  no  │ ^ (dead) │   │    no    │    no     │      no      │     no      │     no      │ ` (dead) │
//    └─────┴──────────┴──────────┴─────┼──────┼──────────┤   ├──────────┼───────────┼──────────────┴─────────────┴─────────────┴──────────┘
//                                      │      │          │   │          │ TO(BASE)  │
//                                      └──────┴──────────┘   └──────────┴───────────┘
[LSYMB] = LAYOUT(
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,     KC_TRNS , KC_TRNS             , KC_TRNS             , KC_TRNS             , KC_TRNS             , KC_NO ,
  KC_ESC  , SE_EXLM , A(SE_2) , SE_HASH , SE_PERC , SE_AMPR ,     SE_CIRC , KC_NO               , KC_NO               , KC_NO               , KC_NO               , SE_GRV,
  KC_ESC  , SE_TILD , SE_GRV  , SE_QUOT , SE_DQUO , SE_DLR  ,     SE_QUES , MT(MOD_RSFT, KC_NO) , MT(MOD_RCTL, KC_NO) , MT(MOD_RALT, KC_NO) , MT(MOD_RGUI, KC_NO) , SE_GRV,
  KC_ESC  , SE_HASH , KC_NO   , SE_EQL  , KC_NO   , SE_CIRC ,     KC_NO   , KC_NO               , KC_NO               , KC_NO               , KC_NO               , SE_GRV,
                                          KC_TRNS , KC_TRNS ,     KC_TRNS , TO(BASE)
),

//    ┌──────────┬──────┬──────┬──────┬───────────┬──────────┐   ┌─────┬──────────┬─────┬─────┬─────┬─────┐
//    │ ` (dead) │      │      │      │           │          │   │     │          │     │     │     │ no  │
//    ├──────────┼──────┼──────┼──────┼───────────┼──────────┤   ├─────┼──────────┼─────┼─────┼─────┼─────┤
//    │   esc    │  no  │  no  │  no  │    no     │ ^ (dead) │   │  \  │    [     │  ]  │  +  │  ?  │ esc │
//    ├──────────┼──────┼──────┼──────┼───────────┼──────────┤   ├─────┼──────────┼─────┼─────┼─────┼─────┤
//    │   esc    │ lgui │ lalt │ lctl │ MT(↑, no) │    no    │   │  /  │    (     │  )  │  *  │  =  │ esc │
//    ├──────────┼──────┼──────┼──────┼───────────┼──────────┤   ├─────┼──────────┼─────┼─────┼─────┼─────┤
//    │   esc    │  no  │  no  │  no  │    no     │    no    │   │  |  │    {     │  }  │  <  │  >  │ esc │
//    └──────────┴──────┴──────┴──────┼───────────┼──────────┤   ├─────┼──────────┼─────┴─────┴─────┴─────┘
//                                    │           │          │   │     │ TO(BASE) │
//                                    └───────────┴──────────┘   └─────┴──────────┘
[RSYMB] = LAYOUT(
  SE_GRV , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS             , KC_TRNS ,     KC_TRNS , KC_TRNS  , KC_TRNS , KC_TRNS , KC_TRNS , KC_NO ,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO               , SE_CIRC ,     SE_BSLS , SE_LBRC  , SE_RBRC , SE_PLUS , SE_QUES , KC_ESC,
  KC_ESC , KC_LGUI , KC_LALT , KC_LCTL , MT(MOD_LSFT, KC_NO) , KC_NO   ,     SE_SLSH , SE_LPRN  , SE_RPRN , SE_ASTR , SE_EQL  , KC_ESC,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO               , KC_NO   ,     SE_PIPE , SE_LCBR  , SE_RCBR , SE_LABK , SE_RABK , KC_ESC,
                                         KC_TRNS             , KC_TRNS ,     KC_TRNS , TO(BASE)
),

//    ┌──────────┬──────────────────────┬─────────────┬──────────────┬───────────┬─────┐   ┌─────┬──────────┬─────┬─────┬──────┬─────┐
//    │ ` (dead) │                      │             │              │           │     │   │     │          │     │     │      │ no  │
//    ├──────────┼──────────────────────┼─────────────┼──────────────┼───────────┼─────┤   ├─────┼──────────┼─────┼─────┼──────┼─────┤
//    │   esc    │          no          │     no      │      no      │    no     │ no  │   │ no  │    7     │  8  │  9  │  no  │     │
//    ├──────────┼──────────────────────┼─────────────┼──────────────┼───────────┼─────┤   ├─────┼──────────┼─────┼─────┼──────┼─────┤
//    │   esc    │ MT(MOD_MASK_GUI, no) │ MT(alt, no) │ MT(ctrl, no) │ MT(↑, no) │ no  │   │  0  │    4     │  5  │  6  │ perc │     │
//    ├──────────┼──────────────────────┼─────────────┼──────────────┼───────────┼─────┤   ├─────┼──────────┼─────┼─────┼──────┼─────┤
//    │   esc    │          no          │     no      │      no      │    no     │ no  │   │ no  │    1     │  2  │  3  │  -   │     │
//    └──────────┴──────────────────────┴─────────────┴──────────────┼───────────┼─────┤   ├─────┼──────────┼─────┴─────┴──────┴─────┘
//                                                                   │           │     │   │     │ TO(BASE) │
//                                                                   └───────────┴─────┘   └─────┴──────────┘
[NUMB] = LAYOUT(
  SE_GRV , KC_TRNS                 , KC_TRNS             , KC_TRNS             , KC_TRNS             , KC_TRNS ,     KC_TRNS , KC_TRNS  , KC_TRNS , KC_TRNS , KC_TRNS , KC_NO  ,
  KC_ESC , KC_NO                   , KC_NO               , KC_NO               , KC_NO               , KC_NO   ,     KC_NO   , SE_7     , SE_8    , SE_9    , KC_NO   , KC_TRNS,
  KC_ESC , MT(MOD_MASK_GUI, KC_NO) , MT(MOD_LALT, KC_NO) , MT(MOD_LCTL, KC_NO) , MT(MOD_LSFT, KC_NO) , KC_NO   ,     SE_0    , SE_4     , SE_5    , SE_6    , SE_PERC , KC_TRNS,
  KC_ESC , KC_NO                   , KC_NO               , KC_NO               , KC_NO               , KC_NO   ,     KC_NO   , SE_1     , SE_2    , SE_3    , SE_MINS , KC_TRNS,
                                                                                 KC_TRNS             , KC_TRNS ,     KC_TRNS , TO(BASE)
),

//    ┌──────────┬─────┬─────┬─────┬─────┬─────┐   ┌──────────┬──────┬──────┬──────┬───────────┬─────┐
//    │ ` (dead) │     │     │     │     │     │   │          │      │      │      │           │ no  │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┤   ├──────────┼──────┼──────┼──────┼───────────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │   │    no    │ btn1 │ btn2 │  no  │ mS_ACCEL0 │     │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┤   ├──────────┼──────┼──────┼──────┼───────────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │   │   ms_l   │ ms_d │ ms_u │ ms_r │ mS_ACCEL1 │     │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┤   ├──────────┼──────┼──────┼──────┼───────────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │   │    no    │ wh_d │ wh_u │  no  │ mS_ACCEL2 │     │
//    └──────────┴─────┴─────┴─────┼─────┼─────┤   ├──────────┼──────┼──────┴──────┴───────────┴─────┘
//                                 │     │     │   │ TO(BASE) │ btn1 │
//                                 └─────┴─────┘   └──────────┴──────┘
[MOUSE] = LAYOUT(
  SE_GRV , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,     KC_TRNS    , KC_TRNS       , KC_TRNS     , KC_TRNS     , KC_TRNS      , KC_NO  ,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,     KC_NO      , KC_MS_BTN1    , KC_MS_BTN2  , KC_NO       , KC_MS_ACCEL0 , KC_TRNS,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,     KC_MS_LEFT , KC_MS_DOWN    , KC_MS_UP    , KC_MS_RIGHT , KC_MS_ACCEL1 , KC_TRNS,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,     KC_NO      , KC_MS_WH_DOWN , KC_MS_WH_UP , KC_NO       , KC_MS_ACCEL2 , KC_TRNS,
                                         KC_TRNS , KC_TRNS ,     TO(BASE)   , KC_MS_BTN1
),

//    ┌──────────┬─────────────┬─────────────┬──────────────┬───────────┬─────┐   ┌──────────┬──────┬──────┬──────┬─────┬─────┐
//    │ ` (dead) │             │             │              │           │     │   │          │      │      │      │     │ no  │
//    ├──────────┼─────────────┼─────────────┼──────────────┼───────────┼─────┤   ├──────────┼──────┼──────┼──────┼─────┼─────┤
//    │   esc    │             │             │              │           │ no  │   │    no    │ pgdn │ pgup │  no  │ no  │     │
//    ├──────────┼─────────────┼─────────────┼──────────────┼───────────┼─────┤   ├──────────┼──────┼──────┼──────┼─────┼─────┤
//    │   esc    │ MT(cmd, no) │ MT(alt, no) │ MT(ctrl, no) │ MT(↑, no) │ no  │   │   left   │ down │  up  │ rght │ no  │     │
//    ├──────────┼─────────────┼─────────────┼──────────────┼───────────┼─────┤   ├──────────┼──────┼──────┼──────┼─────┼─────┤
//    │   esc    │             │             │              │           │ no  │   │    no    │ wh_d │ wh_u │  no  │ no  │     │
//    └──────────┴─────────────┴─────────────┴──────────────┼───────────┼─────┤   ├──────────┼──────┼──────┴──────┴─────┴─────┘
//                                                          │           │     │   │ TO(BASE) │      │
//                                                          └───────────┴─────┘   └──────────┴──────┘
[ARROW] = LAYOUT(
  SE_GRV , KC_TRNS             , KC_TRNS             , KC_TRNS             , KC_TRNS             , KC_TRNS ,     KC_TRNS  , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_NO  ,
  KC_ESC , KC_TRNS             , KC_TRNS             , KC_TRNS             , KC_TRNS             , KC_NO   ,     KC_NO    , KC_PGDN , KC_PGUP , KC_NO   , KC_NO   , KC_TRNS,
  KC_ESC , MT(MOD_RGUI, KC_NO) , MT(MOD_LALT, KC_NO) , MT(MOD_LCTL, KC_NO) , MT(MOD_LSFT, KC_NO) , KC_NO   ,     KC_LEFT  , KC_DOWN , KC_UP   , KC_RGHT , KC_NO   , KC_TRNS,
  KC_ESC , KC_TRNS             , KC_TRNS             , KC_TRNS             , KC_TRNS             , KC_NO   ,     KC_NO    , KC_WH_D , KC_WH_U , KC_NO   , KC_NO   , KC_TRNS,
                                                                             KC_TRNS             , KC_TRNS ,     TO(BASE) , KC_TRNS
)
};

void oneshot_mods_changed_user(uint8_t mods) {
  if (mods & MOD_MASK_SHIFT) {
    layer_move(BASE);
  }
  if (mods & MOD_MASK_CTRL) {
    layer_move(BASE);
  }
  if (mods & MOD_MASK_ALT) {
    layer_move(BASE);
  }
  if (mods & MOD_MASK_GUI) {
    layer_move(BASE);
  }
  if (!mods) {
    layer_move(BASE);
  }
}


void leader_start_user(void) {
// rgblight_enable();
rgblight_sethsv(HSV_BLUE);
}

void leader_end_user(void) {
  if (leader_sequence_one_key(SE_F)) {
    layer_move(CONTROL);
  } else if (leader_sequence_one_key(SE_I)) {
    layer_move(LSYMB);
  } else if (leader_sequence_one_key(SE_P)) {
    SEND_STRING("i");
  } else if (leader_sequence_one_key(SE_R)) {
    layer_move(NUMB);
  } else if (leader_sequence_two_keys(QK_LEAD, SE_E)) {
    layer_move(RSYMB);
  } else if (leader_sequence_two_keys(SE_K, SE_K)) {
    tap_code16(OSM(MOD_LCTL));
  } else if (leader_sequence_two_keys(QK_LEAD, SE_F)) {
    SEND_STRING("wow");
  }

  rgblight_disable();
}


void keyboard_post_init_user(void) {
  rgblight_disable();

}

tap_dance_action_t tap_dance_actions[] = {};
