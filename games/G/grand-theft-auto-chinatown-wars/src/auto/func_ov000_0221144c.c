/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aaf0c(); /* extern */
M2C_UNK func_020aaf74(); /* extern */
M2C_UNK func_020abad8();              /* extern */
s32 func_020b7774();                        /* extern */
s32 func_020c1094();                       /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;

void func_ov000_0221144c(void *arg0) {
    s32 temp_r1;
    s32 var_r1;
    s32 var_r2;
    s32 var_r4;

    if ((M2C_FIELD(arg0, s32 *, 0xC) != 0) || (M2C_FIELD(arg0, s32 *, 0x10) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        if ((M2C_FIELD(arg0, s32 *, 0) == 3) && (M2C_FIELD(arg0, s32 *, 4) == 0x4C5) && (func_020c1094(&data_021ebfe9) == 0)) {
            var_r4 = 1;
        }
        if ((var_r4 != 0) && (M2C_FIELD(arg0, s32 *, 4) == 0x4C8) && (func_020c1094(&data_021ebfe9) == 0)) {
            func_020abad8(&data_021ebfe3, 2);
        }
        if ((func_020c1094(&data_021ebfe9) != 0) || (M2C_FIELD(arg0, u8 *, 0x15) != 0)) {
            if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            func_020aaf0c(&data_021ebfe3, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0,
                          1, var_r4, var_r1);
        } else {
            temp_r1 = func_020b7774(0xF, 0x1E);
            if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            func_020aaf74(&data_021ebfe3, temp_r1, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4),
                          M2C_FIELD(arg0, s32 *, 8), 0, 1, var_r4, var_r2);
        }
    } else if ((func_020c1094(&data_021ebfe9) != 0) || (M2C_FIELD(arg0, u8 *, 0x15) != 0)) {
        func_020aaf0c(&data_021ebfe3, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0x18, 0,
                      0, 0);
    } else {
        func_020aaf74(&data_021ebfe3, func_020b7774(0xF, 0x1E), M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4),
                      M2C_FIELD(arg0, s32 *, 8), 0x18, 0, 0, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x14) = 1;
}
