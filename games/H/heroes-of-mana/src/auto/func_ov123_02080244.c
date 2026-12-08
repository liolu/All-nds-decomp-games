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

s32 func_02024c28(s8 *);                            /* extern */
s32 func_02026c4c(s8 *);                            /* extern */
M2C_UNK func_ov123_0207b35c(s8 *);                  /* extern */
s32 func_ov123_02080a2c(s32 *, s32, s32);           /* extern */
s32 func_ov123_02080f04(s32 *, M2C_UNK *, s8 *);    /* extern */
s32 func_ov123_02080f44(s32 *, M2C_UNK *, s8 *);    /* extern */
M2C_UNK func_ov123_02086078(s32 *, M2C_UNK *);      /* extern */
M2C_UNK func_ov123_02086568(s8 *, s8 *, M2C_UNK);   /* extern */
extern u8 __upper_mapC[];
static inline s32 toupper_(s32 c) {
    return (c < 0 || c >= 0x80) ? c : __upper_mapC[c];
}

extern M2C_UNK data_ov123_020da7dc;
extern M2C_UNK data_ov123_020da7f8;
extern M2C_UNK data_ov123_020da808;
extern M2C_UNK data_ov123_020da810;
extern M2C_UNK data_ov123_020da820;
extern M2C_UNK data_ov123_020da828;
extern M2C_UNK data_ov123_020da834;
extern M2C_UNK data_ov123_020da840;
extern M2C_UNK data_ov123_020da84c;
extern M2C_UNK data_ov123_020da858;
extern M2C_UNK data_ov123_020da864;
extern M2C_UNK data_ov123_020da87c;
extern S2 data_ov123_020da88c;
extern S2 data_ov123_020da890;
extern S2 data_ov123_020da894;
extern M2C_UNK data_ov123_020da898;
extern M2C_UNK data_ov123_020da8a0;
extern M2C_UNK data_ov123_020da8ac;
extern M2C_UNK data_ov123_020da8c0;
extern M2C_UNK data_ov123_020da8d4;
extern M2C_UNK data_ov123_020da8e0;
extern M2C_UNK data_ov123_020da8e8;
extern M2C_UNK data_ov123_020da8f0;
extern M2C_UNK data_ov123_020da8f8;
extern M2C_UNK data_ov123_020da900;
extern M2C_UNK data_ov123_020da908;
extern M2C_UNK data_ov123_020da910;
extern M2C_UNK data_ov123_020da918;

s32 func_ov123_02080244(s32 *arg0, s32 arg1, s8 *arg2) {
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
        func_ov123_02086078(arg0, &data_ov123_020da7f8);
        return 2;
    }
    temp_r1 = arg1 - 0x700;
    switch (temp_r1) {
        case 0:
            if (*arg2 == 0) {
                func_ov123_02086078(arg0, &data_ov123_020da7f8);
                return 2;
            }
            func_ov123_02086568(sp0, arg2, 0x1F);
            func_ov123_02086568(temp_r4->a, sp0, 0x1F);
            temp_r0 = func_ov123_02080f44(arg0, &data_ov123_020da808, sp0);
            if (temp_r0 != 0) {
                return temp_r0;
            }
            break;
        case 1:
            if (*arg2 == 0) {
                func_ov123_02086078(arg0, &data_ov123_020da7f8);
                return 2;
            }
            func_ov123_02086568(sp0, arg2, 0x15);
            func_ov123_02086568(temp_r4->b, sp0, 0x15);
            temp_r0_2 = func_ov123_02080f44(arg0, &data_ov123_020da810, sp0);
            if (temp_r0_2 != 0) {
                return temp_r0_2;
            }
            break;
        case 2:
            if (*arg2 == 0) {
                func_ov123_02086078(arg0, &data_ov123_020da7f8);
                return 2;
            }
            func_ov123_02086568(sp0, arg2, 0x33);
            func_ov123_0207b35c(sp0);
            func_ov123_02086568(temp_r4->c, sp0, 0x33);
            temp_r0_3 = func_ov123_02080f04(arg0, &data_ov123_020da820, sp0);
            if (temp_r0_3 != 0) {
                return temp_r0_3;
            }
            break;
        case 3:
            if (*arg2 == 0) {
                func_ov123_02086078(arg0, &data_ov123_020da7f8);
                return 2;
            }
            func_ov123_02086568(sp0, arg2, 0x1F);
            func_ov123_02086568(temp_r4->d, sp0, 0x1F);
            temp_r0_4 = func_ov123_02080f04(arg0, &data_ov123_020da828, sp0);
            if (temp_r0_4 != 0) {
                return temp_r0_4;
            }
            break;
        case 4:
            func_ov123_02086568(sp0, arg2, 0x1F);
            temp_r0_5 = func_ov123_02080f44(arg0, &data_ov123_020da834, sp0);
            if (temp_r0_5 != 0) {
                return temp_r0_5;
            }
            break;
        case 5:
            func_ov123_02086568(sp0, arg2, 0x1F);
            temp_r0_6 = func_ov123_02080f44(arg0, &data_ov123_020da840, sp0);
            if (temp_r0_6 != 0) {
                return temp_r0_6;
            }
            break;
        case 7:
            func_ov123_02086568(sp0, arg2, 0x4C);
            temp_r0_7 = func_ov123_02080f44(arg0, &data_ov123_020da84c, sp0);
            if (temp_r0_7 != 0) {
                return temp_r0_7;
            }
            break;
        case 8:
            func_ov123_02086568(sp0, arg2, 0xB);
            temp_r0_8 = func_ov123_02080f44(arg0, &data_ov123_020da858, sp0);
            if (temp_r0_8 != 0) {
                return temp_r0_8;
            }
            break;
        case 9:
            if (func_02024c28(arg2) != 2) {
                func_ov123_02086078(arg0, &data_ov123_020da864);
                return 2;
            }
            func_ov123_02086568(sp0, arg2, 3);
            temp_r0_9 = func_ov123_02080f44(arg0, &data_ov123_020da87c, sp0);
            if (temp_r0_9 != 0) {
                return temp_r0_9;
            }
            break;
        case 11:
            var_r1     = toupper_(*arg2);
            temp_r0_29 = var_r1;
            if (temp_r0_29 == 0x4D) {
                __memcpy(sp0, &data_ov123_020da88c, 2);
            } else if (temp_r0_29 == 0x46) {
                __memcpy(sp0, &data_ov123_020da890, 2);
            } else {
                __memcpy(sp0, &data_ov123_020da894, 2);
            }
            temp_r0_10 = func_ov123_02080f44(arg0, &data_ov123_020da898, sp0);
            if (temp_r0_10 != 0) {
                return temp_r0_10;
            }
            break;
        case 6:
            func_ov123_02086568(sp0, arg2, 0x100);
            temp_r0_11 = func_ov123_02080f44(arg0, &data_ov123_020da8a0, sp0);
            if (temp_r0_11 != 0) {
                return temp_r0_11;
            }
            break;
        case 13:
            temp_r0_12 = func_ov123_02080a2c(arg0, 0x70D, func_02026c4c(arg2));
            if (temp_r0_12 != 0) {
                return temp_r0_12;
            }
            break;
        case 14:
            temp_r0_13 = func_ov123_02080a2c(arg0, 0x70E, func_02026c4c(arg2));
            if (temp_r0_13 != 0) {
                return temp_r0_13;
            }
            break;
        case 15:
            func_ov123_02086568(sp0, arg2, 0x100);
            temp_r0_14 = func_ov123_02080f44(arg0, &data_ov123_020da8ac, sp0);
            if (temp_r0_14 != 0) {
                return temp_r0_14;
            }
            break;
        case 16:
            temp_r0_15 = func_ov123_02080a2c(arg0, 0x710, func_02026c4c(arg2));
            if (temp_r0_15 != 0) {
                return temp_r0_15;
            }
            break;
        case 17:
            func_ov123_02086568(sp0, arg2, 0x100);
            temp_r0_16 = func_ov123_02080f44(arg0, &data_ov123_020da8c0, sp0);
            if (temp_r0_16 != 0) {
                return temp_r0_16;
            }
            break;
        case 18:
            temp_r0_17 = func_ov123_02080a2c(arg0, 0x712, func_02026c4c(arg2));
            if (temp_r0_17 != 0) {
                return temp_r0_17;
            }
            break;
        case 20:
            temp_r0_18 = func_ov123_02080a2c(arg0, 0x714, func_02026c4c(arg2));
            if (temp_r0_18 != 0) {
                return temp_r0_18;
            }
            break;
        case 21:
            temp_r0_19 = func_ov123_02080a2c(arg0, 0x715, func_02026c4c(arg2));
            if (temp_r0_19 != 0) {
                return temp_r0_19;
            }
            break;
        case 22:
            func_ov123_02086568(sp0, arg2, 0x100);
            temp_r0_20 = func_ov123_02080f44(arg0, &data_ov123_020da8d4, sp0);
            if (temp_r0_20 != 0) {
                return temp_r0_20;
            }
            break;
        case 23:
            func_ov123_02086568(sp0, arg2, 0x33);
            temp_r0_21 = func_ov123_02080f44(arg0, &data_ov123_020da8e0, sp0);
            if (temp_r0_21 != 0) {
                return temp_r0_21;
            }
            break;
        case 24:
            func_ov123_02086568(sp0, arg2, 0x100);
            temp_r0_22 = func_ov123_02080f44(arg0, &data_ov123_020da8e8, sp0);
            if (temp_r0_22 != 0) {
                return temp_r0_22;
            }
            break;
        case 25:
            func_ov123_02086568(sp0, arg2, 0x100);
            temp_r0_23 = func_ov123_02080f44(arg0, &data_ov123_020da8f0, sp0);
            if (temp_r0_23 != 0) {
                return temp_r0_23;
            }
            break;
        case 26:
            func_ov123_02086568(sp0, arg2, 0x100);
            temp_r0_24 = func_ov123_02080f44(arg0, &data_ov123_020da8f8, sp0);
            if (temp_r0_24 != 0) {
                return temp_r0_24;
            }
            break;
        case 27:
            func_ov123_02086568(sp0, arg2, 0x100);
            temp_r0_25 = func_ov123_02080f44(arg0, &data_ov123_020da900, sp0);
            if (temp_r0_25 != 0) {
                return temp_r0_25;
            }
            break;
        case 28:
            func_ov123_02086568(sp0, arg2, 0x100);
            temp_r0_26 = func_ov123_02080f44(arg0, &data_ov123_020da908, sp0);
            if (temp_r0_26 != 0) {
                return temp_r0_26;
            }
            break;
        case 29:
            func_ov123_02086568(sp0, arg2, 0x100);
            temp_r0_27 = func_ov123_02080f44(arg0, &data_ov123_020da910, sp0);
            if (temp_r0_27 != 0) {
                return temp_r0_27;
            }
            break;
        case 30:
            func_ov123_02086568(sp0, arg2, 0x100);
            temp_r0_28 = func_ov123_02080f44(arg0, &data_ov123_020da918, sp0);
            if (temp_r0_28 != 0) {
                return temp_r0_28;
            }
            break;
        case 10:
        case 12:
        case 19:
        default:
            func_ov123_02086078(arg0, &data_ov123_020da7dc);
            return 2;
    }
    return 0;
}
