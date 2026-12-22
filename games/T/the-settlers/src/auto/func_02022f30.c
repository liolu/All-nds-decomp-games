#include "m2c.h"

M2C_UNK func_0201b758();                         /* extern */
s32 func_0201cc5c();                         /* extern */
M2C_UNK func_02022b9c();                      /* extern */
M2C_UNK func_02022be4();                      /* extern */
M2C_UNK func_02083abc();    /* extern */

void func_02022f30(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    func_0201b758(arg0 + 0x28);
    func_02022be4(arg0);
    func_02083abc(arg1, arg0 + 4, 4);
    func_02083abc(arg1, arg0 + 8, 4);
    func_02083abc(arg1, arg0 + 0xC, 4);
    func_02083abc(arg1, arg0 + 0x10, 4);
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    M2C_FIELD(arg0, s32 *, 0x18) = arg3;
    func_02083abc(arg1, arg0 + 0x1C, 4);
    func_02083abc(arg1, arg0 + 0x20, 4);
    func_02083abc(arg1, arg0 + 0x24, 4);
    M2C_FIELD(arg0, s32 *, 0x28) = func_0201cc5c(arg1);
    func_02022b9c(arg0);
}
