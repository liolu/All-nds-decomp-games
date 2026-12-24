/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020422fc(void *);                      /* extern */
M2C_UNK func_02055b48(M2C_UNK);                     /* extern */
M2C_UNK func_02055bac(M2C_UNK);                     /* extern */
s32 func_0206aa6c(void *);                          /* extern */
s32 func_0206ab54(void *);                          /* extern */
u32 func_0206ac3c(void *);                          /* extern */
M2C_UNK func_0207c67c(void *);                      /* extern */
M2C_UNK func_0207c708(void *);                      /* extern */
extern s32 data_020dd990;
extern s32 data_020dd9c0;
extern s32 data_020dd9c8;
extern s32 data_020dd9cc;
extern s32 data_020dd9fc;
extern s32 data_020dda48;
extern s32 data_020dda54;
extern s32 data_020dda7c;
extern s32 data_020dda94;

void func_0204260c(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    u32 temp_r0_2;
    u32 temp_r5;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6D4), s32 *, 0x708) == 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x6A8) = var_r0;
    temp_r5                       = func_0206ac3c(arg0 + 0x290);
    func_0207c708(M2C_FIELD(arg0, void **, 0x6D4));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6D0);
    if (temp_r0 > 0) {
        M2C_FIELD(arg0, s32 *, 0x6D0) = (s32) (temp_r0 - 1);
    }
    temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x6B4);
    switch (temp_r0_2) {                            /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            if (M2C_FIELD(arg0, s32 *, 0x6B8) == 0) {
                if (data_020dda48 == 0) {
                    data_020dda48 = data_020dda54;
                    data_020dda7c = 1;
                    data_020dda94 = 3;
                    data_020dd990 = 0x10;
                    data_020dd9c0 = 0;
                }
            } else {
                if (data_020dda48 == 0) {
                    var_r0_2 = 1;
                } else {
                    var_r0_2 = 0;
                }
                if (var_r0_2 != 0) {
                    M2C_FIELD(arg0, u32 *, 0x6B4) = (u32) (M2C_FIELD(arg0, u32 *, 0x6B4) + 1);
                    M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                }
            }
            break;
        case 1:                                         /* switch 1 */
            if (func_0206aa6c(arg0 + 0x290) == 0) {
                M2C_FIELD(arg0, s8 *, 0x6CC) = 0;
            }
            if (func_0206ab54(arg0 + 0x290) != 0) {
                switch (temp_r5) {                      /* switch 2 */
                    default:                                /* switch 2 */
                        break;
                    case 0:                                 /* switch 2 */
                        M2C_FIELD(arg0, s8 *, 0x6CC) = 1;
                        func_02055b48(0);
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x18;
                        break;
                    case 1:                                 /* switch 2 */
                        data_020dd9fc                 = 6;
                        data_020dd9cc                 = 0;
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x32;
                        func_02055bac(0x11);
                        break;
                    case 2:                                 /* switch 2 */
                        data_020dd9fc                 = 5;
                        data_020dd9cc                 = 0;
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x32;
                        func_02055bac(0x11);
                        break;
                    case 3:                                 /* switch 2 */
                        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6D4), s32 *, 0x708) == 1) {
                            var_r0_3 = 1;
                        } else {
                            var_r0_3 = 0;
                        }
                        if (var_r0_3 != 0) {
                            M2C_FIELD(arg0, s32 *, 0x6D0) = 0x14;
                            func_02055b48(0x13);
                            func_0207c67c(M2C_FIELD(arg0, void **, 0x6D4));
                        }
                        break;
                }
                if (M2C_FIELD(arg0, s32 *, 0x6C8) != 0) {
                    M2C_FIELD(arg0, u32 *, 0x6B4) = (u32) (M2C_FIELD(arg0, u32 *, 0x6B4) + 1);
                    M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                }
            }
            break;
        case 2:                                         /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x6D8) = (s32) (M2C_FIELD(arg0, s32 *, 0x6D8) + 0x8000);
            if ((s32) M2C_FIELD(arg0, s32 *, 0x6B8) > 0xF) {
                M2C_FIELD(arg0, u32 *, 0x6B4) = (u32) (M2C_FIELD(arg0, u32 *, 0x6B4) + 1);
                M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
            }
            break;
        case 3:                                         /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x6D8) = (s32) (M2C_FIELD(arg0, s32 *, 0x6D8) + 0x8000);
            if (M2C_FIELD(arg0, s32 *, 0x6B8) == 0) {
                if (data_020dda48 == 0) {
                    data_020dda48 = 3;
                    data_020dda7c = 0;
                    data_020dda94 = 3;
                    data_020dd990 = 0x10;
                    data_020dd9c0 = 0;
                }
            } else {
                if (data_020dda48 == 0) {
                    var_r0_4 = 1;
                } else {
                    var_r0_4 = 0;
                }
                if (var_r0_4 != 0) {
                    data_020dd9c8 = M2C_FIELD(arg0, s32 *, 0x6C8);
                }
            }
            break;
    }
    func_020422fc(arg0);
    M2C_FIELD(arg0, s32 *, 0x6B8) = (s32) (M2C_FIELD(arg0, s32 *, 0x6B8) + 1);
}
