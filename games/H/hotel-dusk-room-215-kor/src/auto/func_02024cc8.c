#include "m2c.h"

M2C_UNK func_020078e8();                   /* extern */
M2C_UNK func_02024d2c();                         /* extern */
M2C_UNK func_0208a314();                         /* extern */
extern M2C_UNK data_020fde48;

void func_02024cc8(s32 arg0) {
    func_0208a314(arg0 + 0xC);
    func_02024d2c(arg0);
    func_020078e8(&data_020fde48);
}
