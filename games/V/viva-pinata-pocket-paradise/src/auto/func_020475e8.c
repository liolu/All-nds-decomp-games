/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003868();                         /* extern */
s32 func_0200396c();                             /* extern */
M2C_UNK func_0200dfbc();                         /* extern */
M2C_UNK func_0200dffc();                         /* extern */
s32 func_0200e008();                             /* extern */
extern M2C_UNK data_020b0a10;
extern s32 data_020c2e34;
extern M2C_UNK data_020c3afc;

void func_020475e8(s32 arg0) {
    s8 var_r1;
    s8 var_r1_2;
    s8 var_r1_3;

    if (arg0 < 4) {
        M2C_FIELD(&data_020c3afc, s32 *, 8) = arg0;
        if (arg0 >= 1) {
            if (func_0200e008(0x20) == 0) {
                func_0200dfbc(0x20);
            }
        } else if (func_0200e008(0x20) != 0) {
            func_0200dffc(0x20);
        }
    } else if (arg0 < 0xB) {
        M2C_FIELD(&data_020b0a10, s32 *, 8) = arg0;
    } else if (arg0 < 0x12) {
        M2C_FIELD(&data_020b0a10, s32 *, 0x10) = arg0;
        M2C_FIELD(&data_020b0a10, s32 *, 4)    = 0x400000;
    } else {
        M2C_FIELD(&data_020b0a10, s32 *, 0) = arg0;
        if (data_020c2e34 != 0x14) {
            if (arg0 >= 0x14) {
                if (func_0200e008(0x22) == 0) {
                    func_0200dfbc(0x22);
                }
            } else if (func_0200e008(0x22) != 0) {
                func_0200dffc(0x22);
            }
        }
    }
    if ((func_0200396c(0x22) == 0) && ((s32) M2C_FIELD(&data_020c3afc, s32 *, 8) >= 3)) {
        func_02003868(0x22);
    }
    if ((func_0200396c(0x23) == 0) && ((s32) M2C_FIELD(&data_020b0a10, s32 *, 8) >= 0xA)) {
        func_02003868(0x23);
    }
    if ((func_0200396c(0x24) == 0) && ((s32) M2C_FIELD(&data_020b0a10, s32 *, 0x10) >= 0x11)) {
        func_02003868(0x24);
    }
    switch (M2C_FIELD(&data_020c3afc, u32 *, 0x18)) {
        case 1:
        case 2:
            if (M2C_FIELD(&data_020b0a10, s32 *, 0) == arg0) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            M2C_FIELD(&data_020c3afc, s8 *, 1) = var_r1;
            return;
        case 3:
        case 4:
        case 5:
        case 6:
            if ((M2C_FIELD(&data_020b0a10, s32 *, 8) == arg0) || (M2C_FIELD(&data_020c3afc, s32 *, 8) == arg0)) {
                var_r1_2 = 1;
            } else {
                var_r1_2 = 0;
            }
            M2C_FIELD(&data_020c3afc, s8 *, 1) = var_r1_2;
            return;
        case 7:
            if (M2C_FIELD(&data_020b0a10, s32 *, 0x10) == arg0) {
                var_r1_3 = 1;
            } else {
                var_r1_3 = 0;
            }
            M2C_FIELD(&data_020c3afc, s8 *, 1) = var_r1_3;
        /* fallthrough */
        default:
            return;
    }
}
