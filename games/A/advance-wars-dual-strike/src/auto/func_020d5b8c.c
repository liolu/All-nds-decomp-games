/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8860();     /* extern */
M2C_UNK func_020d5bd8();                            /* extern */
extern M2C_UNK data_027e0048;

void func_020d5b8c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020d5bd8();
    func_01ff8860((arg0 - 0x18) & 0x1FF, (u8) (arg1 - 8), &data_027e0048, arg3 + 0x1014);
}
