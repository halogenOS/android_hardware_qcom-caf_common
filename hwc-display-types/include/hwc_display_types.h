/*
 * SPDX-FileCopyrightText: The halogenOS Project
 * SPDX-License-Identifier: Apache-2.0
 */

/*
 * Copyright 2022 The Android Open Source Project
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

/*
 * Changes from Qualcomm Innovation Center are provided under the following license:
 *
 * Copyright (c) 2022-2024 Qualcomm Innovation Center, Inc. All rights reserved.
 * SPDX-License-Identifier: BSD-3-Clause-Clear
 */

#ifndef HWC_DISPLAY_TYPES_H
#define HWC_DISPLAY_TYPES_H

/*
 * libhardware uses the same names with other numbers, but only for the one external display type.
 * The lines below rename the libhardware display types and mask bits, so each name has the one
 * value listed after it. The macros work only if a source file includes this header before
 * hardware/hwcomposer_defs.h or a header that includes it. Composers get it first through
 * qti_hwc_display_types_defaults. Where hardware/hwcomposer_defs.h comes first, the list below
 * fails to compile.
 */
#define HWC_DISPLAY_PRIMARY LIBHARDWARE_HWC_DISPLAY_PRIMARY
#define HWC_DISPLAY_EXTERNAL LIBHARDWARE_HWC_DISPLAY_EXTERNAL
#define HWC_DISPLAY_VIRTUAL LIBHARDWARE_HWC_DISPLAY_VIRTUAL
#define HWC_NUM_PHYSICAL_DISPLAY_TYPES LIBHARDWARE_HWC_NUM_PHYSICAL_DISPLAY_TYPES
#define HWC_NUM_DISPLAY_TYPES LIBHARDWARE_HWC_NUM_DISPLAY_TYPES
#define HWC_DISPLAY_PRIMARY_BIT LIBHARDWARE_HWC_DISPLAY_PRIMARY_BIT
#define HWC_DISPLAY_EXTERNAL_BIT LIBHARDWARE_HWC_DISPLAY_EXTERNAL_BIT
#define HWC_DISPLAY_VIRTUAL_BIT LIBHARDWARE_HWC_DISPLAY_VIRTUAL_BIT
#include <hardware/hwcomposer_defs.h>
#undef HWC_DISPLAY_PRIMARY
#undef HWC_DISPLAY_EXTERNAL
#undef HWC_DISPLAY_VIRTUAL
#undef HWC_NUM_PHYSICAL_DISPLAY_TYPES
#undef HWC_NUM_DISPLAY_TYPES
#undef HWC_DISPLAY_PRIMARY_BIT
#undef HWC_DISPLAY_EXTERNAL_BIT
#undef HWC_DISPLAY_VIRTUAL_BIT

enum {
  HWC_DISPLAY_PRIMARY = 0,
  HWC_DISPLAY_EXTERNAL = 1,  // HDMI, DP, etc.

  HWC_DISPLAY_EXTERNAL_2 = 2,
  HWC_DISPLAY_EXTERNAL_3 = 3,
  HWC_DISPLAY_EXTERNAL_4 = 4,

  HWC_DISPLAY_BUILTIN_2 = 5,
  HWC_DISPLAY_BUILTIN_3 = 6,
  HWC_DISPLAY_BUILTIN_4 = 7,

  HWC_DISPLAY_VIRTUAL = 8,

  HWC_NUM_PHYSICAL_DISPLAY_TYPES = HWC_DISPLAY_VIRTUAL,
  HWC_NUM_DISPLAY_TYPES = HWC_DISPLAY_VIRTUAL + 1,
};

#endif  // HWC_DISPLAY_TYPES_H
