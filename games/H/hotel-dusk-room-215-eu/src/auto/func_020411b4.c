#include "m2c.h"

s32 func_02009620();              /* extern */
M2C_UNK func_020426e8();                            /* extern */
M2C_UNK func_02042784();                      /* extern */
M2C_UNK func_0205dde4();                   /* extern */
M2C_UNK func_020830a8(); /* extern */
M2C_UNK func_020831b4(); /* extern */
M2C_UNK func_02098eac();              /* extern */
s32 func_02098ebc();                       /* extern */
extern M2C_UNK data_02100d20;
extern M2C_UNK data_021032fc;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_0210f110;

void func_020411b4(void *arg0) {
    s32 temp_r0;
    s32 var_r6;

    M2C_FIELD(arg0, s16 *, 0x14) = 2;
    if ((M2C_FIELD(arg0, s32 *, 0x1C) == 0x10) && (M2C_FIELD(arg0, u8 *, 0x96) != 0)) {
        func_020426e8(arg0);
        func_02042784(arg0);
    }
    if (func_02009620(&data_02100d20, 4) != 0) {
        func_020830a8(&data_0210f110, -0x3E800000, 0xA, 0, 1);
        return;
    }
    if (func_02009620(&data_02100d20, 5) != 0) {
        func_020830a8(&data_0210f110, 0x41800000, 0xA, 0, 1);
        func_0205dde4(&data_021032fc);
        return;
    }
    if (func_02009620(&data_02100d20, 6) != 0) {
        func_020831b4(&data_0210f110, -0x3E800000, 0xA, 0, 1);
        return;
    }
    if (func_02009620(&data_02100d20, 7) != 0) {
        func_020831b4(&data_0210f110, 0x41800000, 0xA, 0, 1);
        return;
    }
    if (func_02009620(&data_02100d20, 8) != 0) {
        func_020830a8(&data_0210f110, 0, 0xA, 0, 1);
        func_020831b4(&data_0210f110, 0, 0xA, 0, 1);
        return;
    }
    if (func_02009620(&data_02100d20, 9) != 0) {
        temp_r0 = func_02098ebc(&data_02107b98);
        var_r6  = 0;
        if (temp_r0 <= 0) {
            return;
        }
        do {
            func_02098eac(&data_02107b98, var_r6);
            var_r6 += 1;
        } while (var_r6 < temp_r0);
    }
}
