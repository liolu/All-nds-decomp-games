#include "m2c.h"

M2C_UNK func_020663b8();                     /* extern */
M2C_UNK func_020663c8();                     /* extern */
M2C_UNK func_020663d8();                            /* extern */
s32 func_020680c4();                                /* extern */
extern M2C_UNK data_021053d0;
extern s8 data_0210f388;

void func_02075358(void) {
    if (func_020680c4() != 1) {
        return;
    }
    if (M2C_FIELD(&data_021053d0, u8 *, 0x8C7) == 0) {
        func_020663b8(0xD);
    } else {
        func_020663b8(0xE);
    }
    func_020663c8(2);
    func_020663d8();
    data_0210f388 = 0xD;
}
