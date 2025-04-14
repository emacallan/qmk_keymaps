/* Copyright 2020 ZSA Technology Labs, Inc <@zsa>
 * Copyright 2020 Jack Humbert <jack.humb@gmail.com>
 * Copyright 2020 Christopher Courtney, aka Drashna Jael're  (@drashna) <drashna@live.com>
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


#include QMK_KEYBOARD_H
#include "keymap_swedish_mac_ansi.h"
#include "moonlander.h"
#include "version.h"
#include "mousekey.h"


enum layers {
    BASE,  // default layer
    LSYMB,  // symbols
    RSYMB,  // symbols
    NUMB,  // symbols
    MDIA,  // media keys
    ARROW, // arrow keys
    MOUSE,  // mouse keys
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
const key_override_t shift_dlr = ko_make_basic(MOD_MASK_SHIFT, SE_DLR, SE_EXLM);
const key_override_t shift_at = ko_make_basic(MOD_MASK_SHIFT, SE_AT, SE_AMPR);


const key_override_t *overrides[] = {
  &shift_lprn,
  &shift_rprn,
  &shift_lbrc,
  &shift_rbrc, 
  &shift_slsh,
  &shift_astr,
  &shift_dlr,
  &shift_at,
  NULL,
};

const key_override_t **key_overrides = overrides;

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
[BASE] = LAYOUT(
//    ┌─────┬─────────────┬──────────────┬──────────────┬────────────────┬──────┬────┐   ┌─────┬─────┬─────────────────┬──────────────┬────────┬────────┬─────┐
//    │ no  │     no      │      no      │      no      │       no       │  no  │ no │   │ no  │ no  │       no        │      no      │   no   │   no   │ no  │
//    ├─────┼─────────────┼──────────────┼──────────────┼────────────────┼──────┼────┤   ├─────┼─────┼─────────────────┼──────────────┼────────┼────────┼─────┤
//    │ esc │      Q      │ LT(ARROW, W) │ LT(RSYMB, E) │  LT(NUMB, R)   │  T   │ no │   │ no  │  Y  │   LT(NUMB, U)   │ LT(LSYMB, I) │   O    │   P    │  Å  │
//    ├─────┼─────────────┼──────────────┼──────────────┼────────────────┼──────┼────┤   ├─────┼─────┼─────────────────┼──────────────┼────────┼────────┼─────┤
//    │ esc │   CMD<A>    │    ALT<S>    │   CTRL<D>    │      ↑<F>      │  G   │ no │   │ no  │  H  │      ↑<J>       │   CTRL<K>    │ ALT<L> │ CMD<Ö> │  Ä  │
//    ├─────┼─────────────┼──────────────┼──────────────┼────────────────┼──────┼────┘   └─────┼─────┼─────────────────┼──────────────┼────────┼────────┼─────┤
//    │ esc │      Z      │      X       │      C       │ MT(LCA(V), V)  │  B   │              │  N  │ MT(alt|ctrl, M) │      ,       │   .    │   -    │ esc │
//    ├─────┼─────────────┼──────────────┼──────────────┼────────────────┼──────┤              ├─────┼─────────────────┼──────────────┼────────┼────────┼─────┤
//    │ no  │ WEBUSB_PAIR │   A(lsft)    │     left     │      rght      │  no  │              │ no  │       up        │     down     │   [    │   ]    │ no  │
//    └─────┴─────────────┴──────────────┴──────────────┼────────────────┼──────┼────┐   ┌─────┼─────┼─────────────────┼──────────────┴────────┴────────┴─────┘
//                                                      │ LT(MOUSE, spc) │ bspc │ no │   │ esc │ tab │ LT(ARROW, ent)  │
//                                                      └────────────────┴──────┴────┘   └─────┴─────┴─────────────────┘
  KC_NO  , KC_NO       , KC_NO           , KC_NO           , KC_NO               , KC_NO   , KC_NO ,     KC_NO  , KC_NO  , KC_NO                       , KC_NO           , KC_NO   , KC_NO   , KC_NO  ,
  KC_ESC , SE_Q        , LT(ARROW, SE_W) , LT(RSYMB, SE_E) , LT(NUMB, SE_R)      , SE_T    , KC_NO ,     KC_NO  , SE_Y   , LT(NUMB, SE_U)              , LT(LSYMB, SE_I) , SE_O    , SE_P    , SE_ARNG,
  KC_ESC , A_LCMD      , S_LALT          , D_LCTL          , F_LSFT              , SE_G    , KC_NO ,     KC_NO  , SE_H   , J_RSFT                      , K_RCTL          , L_RALT  , O_RCMD  , SE_ADIA,
  KC_ESC , SE_Z        , SE_X            , SE_C            , MT(LCA(SE_V), SE_V) , SE_B    ,                      SE_N   , MT(MOD_LALT|MOD_LCTL, SE_M) , SE_COMM         , SE_DOT  , SE_MINS , KC_ESC ,
  KC_NO  , WEBUSB_PAIR , A(KC_LSFT)      , KC_LEFT         , KC_RGHT             , KC_NO   ,                      KC_NO  , KC_UP                       , KC_DOWN         , KC_LBRC , KC_RBRC , KC_NO  ,
                                                             LT(MOUSE, KC_SPC)   , KC_BSPC , KC_NO ,     KC_ESC , KC_TAB , LT(ARROW, KC_ENT)
),

[LSYMB] = LAYOUT(
//    ┌─────┬──────────┬─────┬─────┬─────┬─────┬───────────┐   ┌──────────┬─────┬───────────┬─────┬─────┬─────┬──────────┐
//    │ no  │    no    │ no  │ no  │ no  │ no  │   left    │   │   rght   │ no  │    no     │ no  │ no  │ no  │    no    │
//    ├─────┼──────────┼─────┼─────┼─────┼─────┼───────────┤   ├──────────┼─────┼───────────┼─────┼─────┼─────┼──────────┤
//    │ esc │ ` (dead) │  /  │  (  │  )  │  +  │    no     │   │    no    │ no  │    no     │ no  │ no  │ no  │ ` (dead) │
//    ├─────┼──────────┼─────┼─────┼─────┼─────┼───────────┤   ├──────────┼─────┼───────────┼─────┼─────┼─────┼──────────┤
//    │ esc │    *     │  "  │  [  │  ]  │  $  │ csag-none │   │ csa-none │ no  │ MT(↑, no) │ no  │ no  │ no  │ ` (dead) │
//    ├─────┼──────────┼─────┼─────┼─────┼─────┼───────────┘   └──────────┼─────┼───────────┼─────┼─────┼─────┼──────────┤
//    │ esc │    #     │  '  │  =  │  |  │  @  │                          │ no  │    no     │ no  │ no  │ no  │ ` (dead) │
//    ├─────┼──────────┼─────┼─────┼─────┼─────┤                          ├─────┼───────────┼─────┼─────┼─────┼──────────┤
//    │     │          │     │     │     │     │                          │     │           │     │     │     │    no    │
//    └─────┴──────────┴─────┴─────┼─────┼─────┼───────────┐   ┌──────────┼─────┼───────────┼─────┴─────┴─────┴──────────┘
//                                 │     │     │           │   │          │     │           │
//                                 └─────┴─────┴───────────┘   └──────────┴─────┴───────────┘
  KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_LEFT ,     KC_RGHT , KC_NO   , KC_NO               , KC_NO   , KC_NO   , KC_NO   , KC_NO ,
  KC_ESC  , SE_GRV  , SE_SLSH , SE_LPRN , SE_RPRN , SE_PLUS , KC_NO   ,     KC_NO   , KC_NO   , KC_NO               , KC_NO   , KC_NO   , KC_NO   , SE_GRV,
  KC_ESC  , SE_ASTR , SE_DQUO , SE_LBRC , SE_RBRC , SE_DLR  , KC_HYPR ,     KC_MEH  , KC_NO   , MT(MOD_RSFT, KC_NO) , KC_NO   , KC_NO   , KC_NO   , SE_GRV,
  KC_ESC  , SE_HASH , SE_QUOT , SE_EQL  , SE_PIPE , SE_AT   ,                         KC_NO   , KC_NO               , KC_NO   , KC_NO   , KC_NO   , SE_GRV,
  KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                         KC_TRNS , KC_TRNS             , KC_TRNS , KC_TRNS , KC_TRNS , KC_NO ,
                                          KC_TRNS , KC_TRNS , KC_TRNS ,     KC_TRNS , KC_TRNS , KC_TRNS
),

[RSYMB] = LAYOUT(
//    ┌──────────┬─────┬─────┬─────┬───────────┬─────┬─────┐   ┌─────┬─────┬─────┬─────┬─────┬──────────┬─────┐
//    │    no    │ no  │ no  │ no  │    no     │ no  │ no  │   │ no  │ no  │ no  │ no  │ no  │    no    │ no  │
//    ├──────────┼─────┼─────┼─────┼───────────┼─────┼─────┤   ├─────┼─────┼─────┼─────┼─────┼──────────┼─────┤
//    │   esc    │ no  │ no  │ no  │    no     │ no  │ no  │   │ no  │  +  │  (  │  )  │  /  │ ` (dead) │ esc │
//    ├──────────┼─────┼─────┼─────┼───────────┼─────┼─────┤   ├─────┼─────┼─────┼─────┼─────┼──────────┼─────┤
//    │   esc    │ no  │ no  │ no  │ MT(↑, no) │ no  │ no  │   │ no  │  $  │  [  │  ]  │  "  │    *     │ esc │
//    ├──────────┼─────┼─────┼─────┼───────────┼─────┼─────┘   └─────┼─────┼─────┼─────┼─────┼──────────┼─────┤
//    │   esc    │ no  │ no  │ no  │    no     │ no  │               │  @  │  |  │  =  │  '  │    #     │ esc │
//    ├──────────┼─────┼─────┼─────┼───────────┼─────┤               ├─────┼─────┼─────┼─────┼──────────┼─────┤
//    │ ` (dead) │     │     │     │           │     │               │     │     │     │     │          │ no  │
//    └──────────┴─────┴─────┴─────┼───────────┼─────┼─────┐   ┌─────┼─────┼─────┼─────┴─────┴──────────┴─────┘
//                                 │           │     │     │   │     │     │     │
//                                 └───────────┴─────┴─────┘   └─────┴─────┴─────┘
  KC_NO  , KC_NO   , KC_NO   , KC_NO   , KC_NO               , KC_NO   , KC_NO   ,     KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO ,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO               , KC_NO   , KC_NO   ,     KC_NO   , SE_PLUS , SE_LPRN , SE_RPRN , SE_SLSH , SE_GRV  , KC_ESC,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , MT(MOD_LSFT, KC_NO) , KC_NO   , KC_NO   ,     KC_NO   , SE_DLR  , SE_LBRC , SE_RBRC , SE_DQUO , SE_ASTR , KC_ESC,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO               , KC_NO   ,                         SE_AT   , SE_PIPE , SE_EQL  , SE_QUOT , SE_HASH , KC_ESC,
  SE_GRV , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS             , KC_TRNS ,                         KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_NO ,
                                         KC_TRNS             , KC_TRNS , KC_TRNS ,     KC_TRNS , KC_TRNS , KC_TRNS
),

[NUMB] = LAYOUT(
//    ┌──────────┬─────┬─────┬─────┬─────┬─────┬─────┐   ┌─────┬─────┬─────┬─────┬─────┬──────┬─────┐
//    │    no    │ no  │ no  │ no  │ no  │ no  │ no  │   │ no  │ no  │ no  │ no  │ no  │  no  │ no  │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┼─────┤   ├─────┼─────┼─────┼─────┼─────┼──────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │ no  │   │ no  │ no  │  1  │  2  │  3  │  no  │     │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┼─────┤   ├─────┼─────┼─────┼─────┼─────┼──────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │ no  │   │ no  │  0  │  4  │  5  │  6  │  no  │     │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┼─────┘   └─────┼─────┼─────┼─────┼─────┼──────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │               │ no  │  7  │  8  │  9  │ perc │     │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┤               ├─────┼─────┼─────┼─────┼──────┼─────┤
//    │ ` (dead) │     │     │     │     │     │               │     │     │     │     │      │ no  │
//    └──────────┴─────┴─────┴─────┼─────┼─────┼─────┐   ┌─────┼─────┼─────┼─────┴─────┴──────┴─────┘
//                                 │     │     │     │   │     │     │     │
//                                 └─────┴─────┴─────┘   └─────┴─────┴─────┘
  KC_NO  , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,     KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO  ,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,     KC_NO   , KC_NO   , SE_1    , SE_2    , SE_3    , KC_NO   , KC_TRNS,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,     KC_NO   , SE_0    , SE_4    , SE_5    , SE_6    , KC_NO   , KC_TRNS,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                         KC_NO   , SE_7    , SE_8    , SE_9    , SE_PERC , KC_TRNS,
  SE_GRV , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                         KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_NO  ,
                                         KC_TRNS , KC_TRNS , KC_TRNS ,     KC_TRNS , KC_TRNS , KC_TRNS
),

[MOUSE] = LAYOUT(
//    ┌──────────┬─────┬─────┬─────┬─────┬─────┬─────┐   ┌─────┬──────┬──────┬──────┬──────┬───────────┬─────┐
//    │    no    │ no  │ no  │ no  │ no  │ no  │ no  │   │ no  │  no  │  no  │  no  │  no  │    no     │ no  │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┼─────┤   ├─────┼──────┼──────┼──────┼──────┼───────────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │ no  │   │ no  │  no  │ btn1 │ btn2 │  no  │ mS_ACCEL0 │     │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┼─────┤   ├─────┼──────┼──────┼──────┼──────┼───────────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │ no  │   │ no  │ ms_l │ ms_d │ ms_u │ ms_r │ mS_ACCEL1 │     │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┼─────┘   └─────┼──────┼──────┼──────┼──────┼───────────┼─────┤
//    │   esc    │ no  │ no  │ no  │ no  │ no  │               │  no  │ wh_d │ wh_u │  no  │ mS_ACCEL2 │     │
//    ├──────────┼─────┼─────┼─────┼─────┼─────┤               ├──────┼──────┼──────┼──────┼───────────┼─────┤
//    │ ` (dead) │     │     │     │     │     │               │      │      │      │      │           │ no  │
//    └──────────┴─────┴─────┴─────┼─────┼─────┼─────┐   ┌─────┼──────┼──────┼──────┴──────┴───────────┴─────┘
//                                 │     │     │     │   │     │      │ btn1 │
//                                 └─────┴─────┴─────┘   └─────┴──────┴──────┘
  KC_NO  , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,     KC_NO   , KC_NO      , KC_NO         , KC_NO       , KC_NO       , KC_NO        , KC_NO  ,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,     KC_NO   , KC_NO      , KC_MS_BTN1    , KC_MS_BTN2  , KC_NO       , KC_MS_ACCEL0 , KC_TRNS,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,     KC_NO   , KC_MS_LEFT , KC_MS_DOWN    , KC_MS_UP    , KC_MS_RIGHT , KC_MS_ACCEL1 , KC_TRNS,
  KC_ESC , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,                         KC_NO      , KC_MS_WH_DOWN , KC_MS_WH_UP , KC_NO       , KC_MS_ACCEL2 , KC_TRNS,
  SE_GRV , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,                         KC_TRNS    , KC_TRNS       , KC_TRNS     , KC_TRNS     , KC_TRNS      , KC_NO  ,
                                         KC_TRNS , KC_TRNS , KC_TRNS ,     KC_TRNS , KC_TRNS    , KC_MS_BTN1
),

[ARROW] = LAYOUT(
//    ┌──────────┬─────────────┬─────────────┬──────────────┬───────────┬─────┬─────┐   ┌─────┬──────┬──────┬──────┬──────┬─────┬─────┐
//    │    no    │     no      │     no      │      no      │    no     │ no  │ no  │   │ no  │  no  │  no  │  no  │  no  │ no  │ no  │
//    ├──────────┼─────────────┼─────────────┼──────────────┼───────────┼─────┼─────┤   ├─────┼──────┼──────┼──────┼──────┼─────┼─────┤
//    │   esc    │             │             │              │           │ no  │ no  │   │ no  │  no  │ pgdn │ pgup │  no  │ no  │     │
//    ├──────────┼─────────────┼─────────────┼──────────────┼───────────┼─────┼─────┤   ├─────┼──────┼──────┼──────┼──────┼─────┼─────┤
//    │   esc    │ MT(cmd, no) │ MT(alt, no) │ MT(ctrl, no) │ MT(↑, no) │ no  │ no  │   │ no  │ left │ down │  up  │ rght │ no  │     │
//    ├──────────┼─────────────┼─────────────┼──────────────┼───────────┼─────┼─────┘   └─────┼──────┼──────┼──────┼──────┼─────┼─────┤
//    │   esc    │             │             │              │           │ no  │               │  no  │ wh_d │ wh_u │  no  │ no  │     │
//    ├──────────┼─────────────┼─────────────┼──────────────┼───────────┼─────┤               ├──────┼──────┼──────┼──────┼─────┼─────┤
//    │ ` (dead) │             │             │              │           │     │               │      │      │      │      │     │ no  │
//    └──────────┴─────────────┴─────────────┴──────────────┼───────────┼─────┼─────┐   ┌─────┼──────┼──────┼──────┴──────┴─────┴─────┘
//                                                          │           │     │     │   │     │      │      │
//                                                          └───────────┴─────┴─────┘   └─────┴──────┴──────┘
  KC_NO  , KC_NO               , KC_NO               , KC_NO               , KC_NO               , KC_NO   , KC_NO   ,     KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO  ,
  KC_ESC , KC_TRNS             , KC_TRNS             , KC_TRNS             , KC_TRNS             , KC_NO   , KC_NO   ,     KC_NO   , KC_NO   , KC_PGDN , KC_PGUP , KC_NO   , KC_NO   , KC_TRNS,
  KC_ESC , MT(MOD_RGUI, KC_NO) , MT(MOD_LALT, KC_NO) , MT(MOD_LCTL, KC_NO) , MT(MOD_LSFT, KC_NO) , KC_NO   , KC_NO   ,     KC_NO   , KC_LEFT , KC_DOWN , KC_UP   , KC_RGHT , KC_NO   , KC_TRNS,
  KC_ESC , KC_TRNS             , KC_TRNS             , KC_TRNS             , KC_TRNS             , KC_NO   ,                         KC_NO   , KC_WH_D , KC_WH_U , KC_NO   , KC_NO   , KC_TRNS,
  SE_GRV , KC_TRNS             , KC_TRNS             , KC_TRNS             , KC_TRNS             , KC_TRNS ,                         KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_NO  ,
                                                                             KC_TRNS             , KC_TRNS , KC_TRNS ,     KC_TRNS , KC_TRNS , KC_TRNS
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

