#include "m2c.h"

M2C_UNK func_02006214();                   /* extern */
s32 func_02007d24();                                /* extern */
M2C_UNK func_0200af14();                      /* extern */
s32 func_020cce88();                                /* extern */
M2C_UNK func_020ccef4();                         /* extern */
extern M2C_UNK data_020df0d8;
extern M2C_UNK data_020fda08;

void func_0200af74(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x12) == 0) {
        return;
    }
    if (func_02007d24() != 0) {
        func_0200af14(arg0);
        func_02006214(&data_020fda08);
    }
    if (func_020cce88() == 0) {
        return;
    }
    func_020ccef4((arg1 * 0x3C) + (s32) &data_020df0d8);
}
