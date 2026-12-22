/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8860(); /* extern */
extern M2C_UNK data_027e0060;

void func_020f5b38(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_01ff8860(arg0, (u8) (arg1 + 0x10), &data_027e0060, (arg3 + (arg2 * 8)) | (arg4 << 0xC));
}
