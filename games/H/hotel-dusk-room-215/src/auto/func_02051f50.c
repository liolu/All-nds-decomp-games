#include "m2c.h"

M2C_UNK func_0204d6d4();       /* extern */
M2C_UNK func_020512c8();       /* extern */
s32 func_020959f4();                             /* extern */
M2C_UNK func_02097350();                   /* extern */
extern M2C_UNK data_021046b8;

void func_02051f50(s32 arg0) {
    if (func_020959f4(arg0 + 0x5D0) == 0) {
        return;
    }
    func_02097350(&data_021046b8);
    func_0204d6d4(arg0, 1, 0);
    func_020512c8(arg0, 0, 1);
}
