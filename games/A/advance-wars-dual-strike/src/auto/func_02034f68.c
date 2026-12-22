/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02021d88(); /* extern */
M2C_UNK func_02035004(); /* extern */
extern M2C_UNK data_027e0060;

void func_02034f68(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r4;

    func_02021d88(7, (arg1 + 0x70) & 0x1FF, (u8) (arg2 + 2), &data_027e0060, 0xB000, (arg3 * 8) + 0x2F4);
    temp_r4 = arg3 * 2;
    func_02035004(arg0, arg1 + 0x18, arg2 + 0x10, temp_r4, arg4);
    func_02035004(arg0, arg1 + 0x88, arg2 + 0x10, temp_r4 + 1, arg4);
}
