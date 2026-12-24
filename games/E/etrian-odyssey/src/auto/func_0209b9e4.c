#include "m2c.h"

M2C_UNK func_02017f28(M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */

void func_0209b9e4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02017f28(1, arg0 * 0x64, arg1 + 0x20, arg2, 0x3F800000, 0, arg3);
    func_02017f28(1, (arg0 + 1) * 0x64, arg1, arg2, 0x3F800000, 0, arg3);
    func_02017f28(1, (arg0 + 2) * 0x64, arg1 + 0x20, arg2 + 0x80, 0x3F800000, 0, arg3);
    func_02017f28(1, (arg0 + 3) * 0x64, arg1, arg2 + 0x80, 0x3F800000, 0, arg3);
}
