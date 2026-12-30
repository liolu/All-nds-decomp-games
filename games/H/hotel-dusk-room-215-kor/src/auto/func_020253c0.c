#include "m2c.h"

M2C_UNK func_020078e8();                   /* extern */
M2C_UNK func_02025414();                         /* extern */
M2C_UNK func_0208a314();                         /* extern */
extern M2C_UNK data_020fde48;

void func_020253c0(s32 arg0) {
    func_0208a314(arg0 + 0x10);
    func_02025414(arg0);
    func_020078e8(&data_020fde48);
}
