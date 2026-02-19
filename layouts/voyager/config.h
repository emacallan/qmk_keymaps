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

#pragma once
#define ORYX_CONFIGURATOR
#define RGBLIGHT_LAYERS

#define A_LCMD MT(MOD_LGUI, SE_A)
#define S_LALT MT(MOD_LALT, SE_S)
#define D_LCTL MT(MOD_LCTL, SE_D)
#define F_LSFT MT(MOD_LSFT, SE_F)
#define STR_RCMD MT(MOD_RGUI, SE_ASTR)
#define O_RCMD MT(MOD_RGUI, SE_ODIA)
#define EXLM_RCMD MT(MOD_RGUI, KC_EXLM)
#define L_RALT MT(MOD_RALT, SE_L)
#define K_RCTL MT(MOD_RCTL, SE_K)
#define J_RSFT MT(MOD_RSFT, SE_J)
#define LEADER_TIMEOUT 200
#define LEADER_PER_KEY_TIMING
#define MOD_LCSF (MOD_LCTL | MOD_LSFT)
