/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_02087f94[];
extern u8 func_02088310[];
extern u8 func_020a28c8[];
extern u8 func_020a28d0[];
extern u8 func_020a28d8[];
extern u8 func_020a28e0[];
extern u8 func_020a28e8[];
extern u8 func_020a28ec[];
extern u8 func_020a28f0[];
extern u8 func_020a28f4[];
extern u8 func_020a28fc[];
extern u8 func_020a2904[];
extern u8 func_020a290c[];
extern u8 func_020a2910[];
extern u8 func_020a2918[];
extern u8 func_020a2920[];
extern u8 func_020a2924[];
extern u8 func_020a292c[];
extern u8 func_020a2930[];
extern u8 func_020a9ba0[];
extern u8 func_020a9ba8[];
extern u8 func_020ad4c4[];
extern u8 func_020bc95c[];
extern u8 func_020bc9ac[];
extern u8 func_020bc9d8[];
extern u8 func_020bca94[];
extern u8 func_020bcaa8[];
extern u8 func_020bcacc[];
extern u8 func_020bcae4[];
extern u8 func_020bcba0[];
extern u8 func_020bcbbc[];
extern u8 func_020bcbc4[];
extern u8 func_020bcbfc[];
extern u8 func_020bcc04[];
extern u8 func_020bcc0c[];
extern u8 func_020bcc14[];
extern u8 func_020bcc1c[];
extern u8 func_020bcc24[];
extern u8 func_020bcc2c[];
extern u8 func_020bcc5c[];
extern u8 func_020bcc8c[];
extern u8 func_020bcc94[];
extern u8 func_020bccc0[];
extern u8 func_020bccc8[];
extern u8 func_020bccd0[];
extern u8 func_020bccd8[];
extern u8 func_020bcce0[];
extern u8 func_020bccf0[];
extern u8 func_020bccf8[];
extern u8 func_020bccfc[];
extern u8 func_020bcd00[];
extern u8 func_020bcd04[];
extern u8 func_020bcd08[];
extern u8 func_020bcd0c[];
extern u8 func_020bcd10[];
extern u8 func_020bcd18[];
extern u8 func_020bcd20[];
extern u8 func_020bcd28[];
extern u8 func_020bcd30[];
extern u8 func_020bcd38[];
extern u8 func_020bcd40[];
extern u8 func_020bcd44[];
extern u8 func_020bcd4c[];
extern u8 func_020bcd50[];
extern u8 func_020bcd58[];
extern u8 func_020bcd60[];
extern u8 func_020bcd68[];
extern u8 func_020bcd70[];
extern u8 func_020bcd88[];
extern u8 func_020bcd9c[];
extern u8 func_020bcdac[];
extern u8 func_020bcdb4[];
extern u8 func_020bcdc4[];
extern u8 func_020bcdcc[];
extern u8 func_020bcddc[];
extern u8 func_ov000_021980f4[];
extern u8 func_ov000_021981cc[];
extern u8 func_ov000_02198374[];
extern u8 func_ov000_021983c0[];
extern u8 func_ov000_021983c8[];
extern u8 func_ov000_02198428[];
extern u8 func_ov000_02198458[];
extern u8 func_ov000_02198490[];
extern u8 func_ov000_02198518[];
extern u8 func_ov000_02198548[];
extern u8 func_ov000_02198588[];
extern u8 func_ov000_0219859c[];
extern u8 func_ov000_021985bc[];
extern u8 func_ov000_021985e4[];
extern u8 func_ov000_0219861c[];
extern u8 func_ov000_02198654[];
extern u8 func_ov000_0219867c[];
extern u8 func_ov000_02198698[];
extern u8 func_ov000_021986c0[];
extern u8 func_ov000_021986e8[];
extern u8 func_ov000_02198704[];
extern u8 func_ov000_0219872c[];
extern u8 func_ov000_02198754[];
extern u8 func_ov000_0219877c[];
extern u8 func_ov000_02198780[];
extern u8 func_ov000_0219b37c[];
extern u8 func_ov000_0219b390[];
extern u8 func_ov000_0219b398[];
extern u8 func_ov000_0219b3a0[];
extern u8 func_ov000_0219b3a8[];
extern u8 func_ov000_0219b3b0[];
extern u8 func_ov000_0219b3b8[];
extern u8 func_ov000_0219b3c0[];
extern u8 func_ov000_0219b3d0[];

#pragma explicit_zero_data on
u32 data_ov000_021e959c[2] = {0};
#pragma explicit_zero_data on
u32 data_ov000_021e95a4[4]   = {0};
u32 data_ov000_021e95b4[109] = {
    (u32) &func_ov000_0219b3d0, (u32) &func_ov000_0219b37c, (u32) &func_ov000_021980f4, (u32) &func_ov000_021981cc,
    (u32) &func_020bc95c,       (u32) &func_ov000_02198374, (u32) &func_ov000_021983c0, (u32) &func_020bc9ac,
    (u32) &func_020bc9d8,       (u32) &func_020bca94,       (u32) &func_020bcaa8,       (u32) &func_020bcacc,
    (u32) &func_020bcae4,       (u32) &func_020a2910,       (u32) &func_020bcddc,       (u32) &func_020a2918,
    (u32) &func_020bcdcc,       (u32) &func_020a2924,       (u32) &func_020bcdc4,       (u32) &func_020a2930,
    (u32) &func_020bcdb4,       (u32) &func_020bcdac,       (u32) &func_020bcd9c,       (u32) &func_ov000_021986e8,
    (u32) &func_020bcd88,       (u32) &func_020bcd70,       (u32) &func_ov000_0219877c, (u32) &func_020ad4c4,
    (u32) &func_02087f94,       (u32) &func_02088310,       (u32) &func_020a28fc,       (u32) &func_020a9ba0,
    (u32) &func_020a28f4,       (u32) &func_020bcd68,       (u32) &func_020bcd60,       (u32) &func_020a28d0,
    (u32) &func_020a9ba8,       (u32) &func_020a28c8,       (u32) &func_020bcd58,       (u32) &func_020bcd50,
    (u32) &func_020bcd4c,       (u32) &func_020bcd44,       (u32) &func_020bcd40,       (u32) &func_020bcd38,
    (u32) &func_020bcd30,       (u32) &func_020bcd28,       (u32) &func_020bcd20,       (u32) &func_020bcd18,
    (u32) &func_020bcd10,       (u32) &func_020bcd0c,       (u32) &func_020bcd08,       (u32) &func_020bcd04,
    (u32) &func_020bcd00,       (u32) &func_020bccfc,       (u32) &func_020a28e0,       (u32) &func_020a28d8,
    (u32) &func_020a28ec,       (u32) &func_020a28e8,       (u32) &func_020bccf8,       (u32) &func_020bccf0,
    (u32) &func_ov000_0219b3c0, (u32) &func_020bcce0,       (u32) &func_020bccd8,       (u32) &func_020bccd0,
    (u32) &func_020bccc8,       (u32) &func_020bccc0,       (u32) &func_020a290c,       (u32) &func_020a2920,
    (u32) &func_020a292c,       (u32) &func_ov000_021983c8, (u32) &func_ov000_02198428, (u32) &func_ov000_02198458,
    (u32) &func_ov000_02198490, (u32) &func_ov000_02198518, (u32) &func_020bcc94,       (u32) &func_020bcc8c,
    (u32) &func_ov000_02198588, (u32) &func_ov000_02198548, (u32) &func_ov000_0219859c, (u32) &func_ov000_021985bc,
    (u32) &func_020bcc5c,       (u32) &func_ov000_021985e4, (u32) &func_ov000_0219861c, (u32) &func_ov000_02198654,
    (u32) &func_020bcc2c,       (u32) &func_020bcc24,       (u32) &func_020bcc1c,       (u32) &func_020bcc14,
    (u32) &func_020bcc0c,       (u32) &func_020bcc04,       (u32) &func_020bcbfc,       (u32) &func_ov000_0219b3b8,
    (u32) &func_ov000_0219b3b0, (u32) &func_ov000_02198698, (u32) &func_ov000_021986c0, (u32) &func_ov000_0219b3a8,
    (u32) &func_ov000_02198754, (u32) &func_ov000_0219b3a0, (u32) &func_ov000_0219b398, (u32) &func_ov000_0219b390,
    (u32) &func_ov000_0219867c, (u32) &func_020bcba0,       (u32) &func_ov000_02198780, (u32) &func_ov000_02198704,
    (u32) &func_ov000_0219872c, (u32) &func_020bcbc4,       (u32) &func_020a2904,       (u32) &func_020a28f0,
    (u32) &func_020bcbbc};
