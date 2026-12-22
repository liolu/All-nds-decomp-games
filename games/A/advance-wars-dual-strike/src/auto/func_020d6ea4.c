/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003214();     /* extern */
M2C_UNK func_020d6bc8();                /* extern */
M2C_UNK func_020d6c5c();                         /* extern */
extern M2C_UNK data_02148338;
extern s32 data_022d50fc;

void func_020d6ea4(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    data_022d50fc = arg3;
    func_02003214(&data_02148338, (u16) (arg3 << 5), 0x20);
    func_020d6c5c(arg0 + (arg2 << 5));
    func_020d6bc8(arg1, arg2 | (arg3 << 0xC));
}
