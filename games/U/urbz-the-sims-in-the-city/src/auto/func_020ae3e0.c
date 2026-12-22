/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0202d760();                /* extern */
M2C_UNK func_020ae17c();   /* extern */
extern s32 data_027c0004;

void func_020ae3e0(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, u8 arg4) {
    func_0202d760(arg3, (data_027c0004 << 0x15) + 0x06400000 + (arg2 << 6));
    func_020ae17c(arg0, arg1, arg2, arg4);
}
