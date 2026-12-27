/* Copyright 2024 ai03 Design Studio */
/* SPDX-License-Identifier: GPL-2.0-or-later */

#pragma once

#define SK8707_RESET_PIN GP4

#ifdef DYNAMIC_KEYMAP_LAYER_COUNT
#undef DYNAMIC_KEYMAP_LAYER_COUNT
#endif
#define DYNAMIC_KEYMAP_LAYER_COUNT 7
#define HOLD_ON_OTHER_KEY_PRESS

/* Extra margin over the default 5ms against contact bounce */
#undef DEBOUNCE
#define DEBOUNCE 10

/* Matches the trackpoint polling interval. Both halves must use the same value when syncing the report */
#define PS2_MOUSE_POLL_INTERVAL_MS 5
#define POINTING_DEVICE_TASK_THROTTLE_MS 5

/* Sync the trackpoint report between halves so that it works no matter which half USB is plugged into */
#if defined(HK_POINTING_DEVICE_RIGHT_TRACKPOINT) && !defined(HK_POINTING_DEVICE_LEFT_TRACKPOINT)
#define SPLIT_POINTING_ENABLE
#define POINTING_DEVICE_RIGHT
#elif defined(HK_POINTING_DEVICE_LEFT_TRACKPOINT) && !defined(HK_POINTING_DEVICE_RIGHT_TRACKPOINT)
#define SPLIT_POINTING_ENABLE
#define POINTING_DEVICE_LEFT
#endif

#ifdef PS2_MOUSE_INVERT_X
#undef PS2_MOUSE_INVERT_X
#endif

#ifdef PS2_MOUSE_INVERT_Y
#undef PS2_MOUSE_INVERT_Y
#endif
