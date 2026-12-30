#include "m2c.h"

M2C_UNK func_020078e8();                   /* extern */
M2C_UNK func_0201bb40();                         /* extern */
M2C_UNK func_0208a314();                         /* extern */
extern M2C_UNK data_020fde48;

void func_0201b3f8(s32 arg0) {
    func_0208a314(arg0 + 0x28);
    func_0201bb40(arg0);
    func_020078e8(&data_020fde48);
}
