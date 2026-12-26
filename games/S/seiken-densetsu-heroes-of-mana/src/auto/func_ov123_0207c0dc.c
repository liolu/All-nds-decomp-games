/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 pad[0x110];
    s8 a[0x1F];
    s8 b[0x15];
    s8 c[0x33];
    s8 d[0x1F];
} R;
typedef struct {
    u8 b[2];
} S2;

s32 func_020274a4(s8 *);                            /* extern */
s32 func_020294c8(s8 *);                            /* extern */
M2C_UNK func_ov123_020771e8(s8 *);                  /* extern */
s32 func_ov123_0207c8c4(s32 *, s32, s32);           /* extern */
s32 func_ov123_0207cd9c(s32 *, M2C_UNK *, s8 *);    /* extern */
s32 func_ov123_0207cddc(s32 *, M2C_UNK *, s8 *);    /* extern */
M2C_UNK func_ov123_02081f10(s32 *, M2C_UNK *);      /* extern */
M2C_UNK func_ov123_02082400(s8 *, s8 *, M2C_UNK);   /* extern */
extern u8 __upper_mapC[];
static inline s32 toupper_(s32 c) {
    return (c < 0 || c >= 0x80) ? c : __upper_mapC[c];
}

extern M2C_UNK data_ov123_020d605c;
extern M2C_UNK data_ov123_020d6078;
extern M2C_UNK data_ov123_020d6088;
extern M2C_UNK data_ov123_020d6090;
extern M2C_UNK data_ov123_020d60a0;
extern M2C_UNK data_ov123_020d60a8;
extern M2C_UNK data_ov123_020d60b4;
extern M2C_UNK data_ov123_020d60c0;
extern M2C_UNK data_ov123_020d60cc;
extern M2C_UNK data_ov123_020d60d8;
extern M2C_UNK data_ov123_020d60e4;
extern M2C_UNK data_ov123_020d60fc;
extern S2 data_ov123_020d610c;
extern S2 data_ov123_020d6110;
extern S2 data_ov123_020d6114;
extern M2C_UNK data_ov123_020d6118;
extern M2C_UNK data_ov123_020d6120;
extern M2C_UNK data_ov123_020d612c;
extern M2C_UNK data_ov123_020d6140;
extern M2C_UNK data_ov123_020d6154;
extern M2C_UNK data_ov123_020d6160;
extern M2C_UNK data_ov123_020d6168;
extern M2C_UNK data_ov123_020d6170;
extern M2C_UNK data_ov123_020d6178;
extern M2C_UNK data_ov123_020d6180;
extern M2C_UNK data_ov123_020d6188;
extern M2C_UNK data_ov123_020d6190;
extern M2C_UNK data_ov123_020d6198;

s32 func_ov123_0207c0dc(s32 *arg0, s32 arg1, s8 *arg2) {
    s8 sp0[256];
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_16;
    s32 temp_r0_17;
    s32 temp_r0_18;
    s32 temp_r0_19;
    s32 temp_r0_20;
    s32 temp_r0_21;
    s32 temp_r0_22;
    s32 temp_r0_23;
    s32 temp_r0_24;
    s32 temp_r0_25;
    s32 temp_r0_26;
    s32 temp_r0_27;
    s32 temp_r0_28;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    R *temp_r4;
    s8 temp_r0_29;
    s32 var_r1;
    u32 temp_r1;

    temp_r4 = (R *) *arg0;
    if (arg2 == NULL) {
        func_ov123_02081f10(arg0, &data_ov123_020d6078);
        return 2;
    }
    temp_r1 = arg1 - 0x700;
    switch (temp_r1) {
        case 0:
            if (*arg2 == 0) {
                func_ov123_02081f10(arg0, &data_ov123_020d6078);
                return 2;
            }
            func_ov123_02082400(sp0, arg2, 0x1F);
            func_ov123_02082400(temp_r4->a, sp0, 0x1F);
            temp_r0 = func_ov123_0207cddc(arg0, &data_ov123_020d6088, sp0);
            if (temp_r0 != 0) {
                return temp_r0;
            }
            break;
        case 1:
            if (*arg2 == 0) {
                func_ov123_02081f10(arg0, &data_ov123_020d6078);
                return 2;
            }
            func_ov123_02082400(sp0, arg2, 0x15);
            func_ov123_02082400(temp_r4->b, sp0, 0x15);
            temp_r0_2 = func_ov123_0207cddc(arg0, &data_ov123_020d6090, sp0);
            if (temp_r0_2 != 0) {
                return temp_r0_2;
            }
            break;
        case 2:
            if (*arg2 == 0) {
                func_ov123_02081f10(arg0, &data_ov123_020d6078);
                return 2;
            }
            func_ov123_02082400(sp0, arg2, 0x33);
            func_ov123_020771e8(sp0);
            func_ov123_02082400(temp_r4->c, sp0, 0x33);
            temp_r0_3 = func_ov123_0207cd9c(arg0, &data_ov123_020d60a0, sp0);
            if (temp_r0_3 != 0) {
                return temp_r0_3;
            }
            break;
        case 3:
            if (*arg2 == 0) {
                func_ov123_02081f10(arg0, &data_ov123_020d6078);
                return 2;
            }
            func_ov123_02082400(sp0, arg2, 0x1F);
            func_ov123_02082400(temp_r4->d, sp0, 0x1F);
            temp_r0_4 = func_ov123_0207cd9c(arg0, &data_ov123_020d60a8, sp0);
            if (temp_r0_4 != 0) {
                return temp_r0_4;
            }
            break;
        case 4:
            func_ov123_02082400(sp0, arg2, 0x1F);
            temp_r0_5 = func_ov123_0207cddc(arg0, &data_ov123_020d60b4, sp0);
            if (temp_r0_5 != 0) {
                return temp_r0_5;
            }
            break;
        case 5:
            func_ov123_02082400(sp0, arg2, 0x1F);
            temp_r0_6 = func_ov123_0207cddc(arg0, &data_ov123_020d60c0, sp0);
            if (temp_r0_6 != 0) {
                return temp_r0_6;
            }
            break;
        case 7:
            func_ov123_02082400(sp0, arg2, 0x4C);
            temp_r0_7 = func_ov123_0207cddc(arg0, &data_ov123_020d60cc, sp0);
            if (temp_r0_7 != 0) {
                return temp_r0_7;
            }
            break;
        case 8:
            func_ov123_02082400(sp0, arg2, 0xB);
            temp_r0_8 = func_ov123_0207cddc(arg0, &data_ov123_020d60d8, sp0);
            if (temp_r0_8 != 0) {
                return temp_r0_8;
            }
            break;
        case 9:
            if (func_020274a4(arg2) != 2) {
                func_ov123_02081f10(arg0, &data_ov123_020d60e4);
                return 2;
            }
            func_ov123_02082400(sp0, arg2, 3);
            temp_r0_9 = func_ov123_0207cddc(arg0, &data_ov123_020d60fc, sp0);
            if (temp_r0_9 != 0) {
                return temp_r0_9;
            }
            break;
        case 11:
            var_r1     = toupper_(*arg2);
            temp_r0_29 = var_r1;
            if (temp_r0_29 == 0x4D) {
                __memcpy(sp0, &data_ov123_020d610c, 2);
            } else if (temp_r0_29 == 0x46) {
                __memcpy(sp0, &data_ov123_020d6110, 2);
            } else {
                __memcpy(sp0, &data_ov123_020d6114, 2);
            }
            temp_r0_10 = func_ov123_0207cddc(arg0, &data_ov123_020d6118, sp0);
            if (temp_r0_10 != 0) {
                return temp_r0_10;
            }
            break;
        case 6:
            func_ov123_02082400(sp0, arg2, 0x100);
            temp_r0_11 = func_ov123_0207cddc(arg0, &data_ov123_020d6120, sp0);
            if (temp_r0_11 != 0) {
                return temp_r0_11;
            }
            break;
        case 13:
            temp_r0_12 = func_ov123_0207c8c4(arg0, 0x70D, func_020294c8(arg2));
            if (temp_r0_12 != 0) {
                return temp_r0_12;
            }
            break;
        case 14:
            temp_r0_13 = func_ov123_0207c8c4(arg0, 0x70E, func_020294c8(arg2));
            if (temp_r0_13 != 0) {
                return temp_r0_13;
            }
            break;
        case 15:
            func_ov123_02082400(sp0, arg2, 0x100);
            temp_r0_14 = func_ov123_0207cddc(arg0, &data_ov123_020d612c, sp0);
            if (temp_r0_14 != 0) {
                return temp_r0_14;
            }
            break;
        case 16:
            temp_r0_15 = func_ov123_0207c8c4(arg0, 0x710, func_020294c8(arg2));
            if (temp_r0_15 != 0) {
                return temp_r0_15;
            }
            break;
        case 17:
            func_ov123_02082400(sp0, arg2, 0x100);
            temp_r0_16 = func_ov123_0207cddc(arg0, &data_ov123_020d6140, sp0);
            if (temp_r0_16 != 0) {
                return temp_r0_16;
            }
            break;
        case 18:
            temp_r0_17 = func_ov123_0207c8c4(arg0, 0x712, func_020294c8(arg2));
            if (temp_r0_17 != 0) {
                return temp_r0_17;
            }
            break;
        case 20:
            temp_r0_18 = func_ov123_0207c8c4(arg0, 0x714, func_020294c8(arg2));
            if (temp_r0_18 != 0) {
                return temp_r0_18;
            }
            break;
        case 21:
            temp_r0_19 = func_ov123_0207c8c4(arg0, 0x715, func_020294c8(arg2));
            if (temp_r0_19 != 0) {
                return temp_r0_19;
            }
            break;
        case 22:
            func_ov123_02082400(sp0, arg2, 0x100);
            temp_r0_20 = func_ov123_0207cddc(arg0, &data_ov123_020d6154, sp0);
            if (temp_r0_20 != 0) {
                return temp_r0_20;
            }
            break;
        case 23:
            func_ov123_02082400(sp0, arg2, 0x33);
            temp_r0_21 = func_ov123_0207cddc(arg0, &data_ov123_020d6160, sp0);
            if (temp_r0_21 != 0) {
                return temp_r0_21;
            }
            break;
        case 24:
            func_ov123_02082400(sp0, arg2, 0x100);
            temp_r0_22 = func_ov123_0207cddc(arg0, &data_ov123_020d6168, sp0);
            if (temp_r0_22 != 0) {
                return temp_r0_22;
            }
            break;
        case 25:
            func_ov123_02082400(sp0, arg2, 0x100);
            temp_r0_23 = func_ov123_0207cddc(arg0, &data_ov123_020d6170, sp0);
            if (temp_r0_23 != 0) {
                return temp_r0_23;
            }
            break;
        case 26:
            func_ov123_02082400(sp0, arg2, 0x100);
            temp_r0_24 = func_ov123_0207cddc(arg0, &data_ov123_020d6178, sp0);
            if (temp_r0_24 != 0) {
                return temp_r0_24;
            }
            break;
        case 27:
            func_ov123_02082400(sp0, arg2, 0x100);
            temp_r0_25 = func_ov123_0207cddc(arg0, &data_ov123_020d6180, sp0);
            if (temp_r0_25 != 0) {
                return temp_r0_25;
            }
            break;
        case 28:
            func_ov123_02082400(sp0, arg2, 0x100);
            temp_r0_26 = func_ov123_0207cddc(arg0, &data_ov123_020d6188, sp0);
            if (temp_r0_26 != 0) {
                return temp_r0_26;
            }
            break;
        case 29:
            func_ov123_02082400(sp0, arg2, 0x100);
            temp_r0_27 = func_ov123_0207cddc(arg0, &data_ov123_020d6190, sp0);
            if (temp_r0_27 != 0) {
                return temp_r0_27;
            }
            break;
        case 30:
            func_ov123_02082400(sp0, arg2, 0x100);
            temp_r0_28 = func_ov123_0207cddc(arg0, &data_ov123_020d6198, sp0);
            if (temp_r0_28 != 0) {
                return temp_r0_28;
            }
            break;
        case 10:
        case 12:
        case 19:
        default:
            func_ov123_02081f10(arg0, &data_ov123_020d605c);
            return 2;
    }
    return 0;
}
