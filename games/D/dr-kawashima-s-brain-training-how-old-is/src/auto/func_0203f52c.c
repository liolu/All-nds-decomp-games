/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206ac3c();
s32 func_0206ab54();
M2C_UNK func_0203f244();                      /* extern */
M2C_UNK func_0203f44c();                      /* extern */
M2C_UNK func_0207c708();                      /* extern */
extern s32 data_020dd990;
extern s32 data_020dd9c0;
extern s32 data_020dd9c8;
extern s32 data_020dda48;
extern s32 data_020dda54;
extern s32 data_020dda7c;
extern s32 data_020dda94;

void func_0203f52c(void *arg0) {
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    u32 temp_r1_2;

    temp_r5 = func_0206ac3c(arg0 + 0x290);
    if (M2C_FIELD(arg0, void **, 0x6CC) != 0) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6CC), s32 *, 0x708) == 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x6A8) = var_r0;
    }
    func_0203f244(arg0);
    func_0207c708(M2C_FIELD(arg0, void **, 0x6CC));
    temp_r1_2 = M2C_FIELD(arg0, u32 *, 0x6B4);
    switch (temp_r1_2) {
        default:
            break;
        case 0:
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
                    M2C_FIELD(arg0, u32 *, 0x6B4) += 1;
                    M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                }
            }
            break;
        case 1:
            if (func_0206ab54(arg0 + 0x290) != 0) {
                M2C_FIELD(arg0, s32 *, 0x6D0) = 1;
                M2C_FIELD(arg0, s32 *, 0x6C4) = temp_r5;
                func_0203f44c(arg0);
            }
            if ((s32) M2C_FIELD(arg0, s32 *, 0x6D8) >= 0) {
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6CC), s32 *, 0x708) == 4) {
                    var_r0_3 = 1;
                } else {
                    var_r0_3 = 0;
                }
                if (var_r0_3 != 0) {
                    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
                    M2C_FIELD(arg0, s32 *, 0x6D8) = -1;
                }
            }
            break;
        case 2:
            if ((s32) M2C_FIELD(arg0, s32 *, 0x6B8) > 0xF) {
                M2C_FIELD(arg0, u32 *, 0x6B4) = (u32) (temp_r1_2 + 1);
                M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
            }
            break;
        case 3:
            if (M2C_FIELD(arg0, s32 *, 0x6B8) == 0) {
                if (M2C_FIELD(arg0, s32 *, 0x6D4) != 0) {
                    if (data_020dda48 == 0) {
                        data_020dda48 = 4;
                        data_020dda7c = 0;
                        data_020dda94 = 3;
                        data_020dd990 = 0x10;
                        data_020dd9c0 = 0;
                    }
                } else if (data_020dda48 == 0) {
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
    M2C_FIELD(arg0, s32 *, 0x6B8) += 1;
}
