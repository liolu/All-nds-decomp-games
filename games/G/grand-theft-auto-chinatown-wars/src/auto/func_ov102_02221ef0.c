/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abd84();   /* extern */
s32 func_020be358(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov102_02227914;

void func_ov102_02221ef0(void *arg0) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];
    s32 var_r5;

    var_r5 = 0;
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_02002008(sp0, 3);
        func_020a6cf8(sp10, &data_021ec67c);
        if (func_020be358(&data_021ebfe9, sp10, sp0, 0) == 0) {
            var_r5 = 1;
        }
    }
    if (var_r5 != 0) {
        func_020a3818(sp4, &data_ov102_02227914);
        func_020abd84(&data_021ec67c, sp4, 1);
        M2C_FIELD(arg0, s8 *, 0xB0) = 1;
    }
}
