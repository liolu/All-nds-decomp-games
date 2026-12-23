/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_02030ae8();                            /* extern */
M2C_UNK func_02030b04();                            /* extern */
M2C_UNK func_02030b40();                         /* extern */
s32 func_020ad974();             /* extern */
M2C_UNK func_020af378();          /* extern */
M2C_UNK func_020af4e4();          /* extern */
M2C_UNK func_020af738();                         /* extern */
M2C_UNK func_020af840();                         /* extern */
s32 func_020af884();                                /* extern */
extern M2C_UNK data_020f0688;
extern M2C_UNK data_020f06a8;

void func_0202ffe8(void) {
    s32 temp_r6;
    s32 var_r2;
    s32 var_r5;

    if (M2C_FIELD(&data_020f06a8, s32 *, 0) != 0) {
        var_r5 = 1;
        if ((s32) M2C_FIELD(&data_020f06a8, s32 *, 0x2C) < 0) {
            var_r5 = 0;
        }
        if (var_r5 != 0) {
            var_r2 = 1 << M2C_FIELD(&data_020f06a8, s32 *, 0x2C);
        } else {
            var_r2 = 0;
        }
        func_020af378(M2C_FIELD(&data_020f06a8, s32 *, 0x24), M2C_FIELD(&data_020f06a8, s32 *, 0x28), var_r2, 0);
        if (var_r5 != 0) {
            temp_r6 = func_020af884();
            func_020af738(1);
            func_020af840(temp_r6);
            do {

            } while (func_020ad974(&data_020f0688, 0, 0) != 0);
        }
        if (M2C_FIELD(&data_020f06a8, s32 *, 0x28) != 0) {
            func_02030b04();
        }
        if (M2C_FIELD(&data_020f06a8, s32 *, 0x20) != 0) {
            func_02030ae8();
        }
        if (var_r5 != 0) {
            func_02030b40(M2C_FIELD(&data_020f06a8, s32 *, 0x2C));
        }
        if (M2C_FIELD(&data_020f06a8, s32 *, 4) == 1) {
            func_020af4e4(0, 0, 0, 0);
        }
        M2C_FIELD(&data_020f06a8, s32 *, 0) = 0;
    }
}
