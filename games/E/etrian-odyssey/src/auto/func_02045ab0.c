#include "m2c.h"

M2C_UNK func_02017f28(s32, s32, s32, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02017fbc(M2C_UNK, s32, s32, M2C_UNK, s32, s32, s32); /* extern */

void func_02045ab0(s32 arg0, M2C_UNK arg1, s32 arg2) {
    func_02017f28(1, 0x2C31, arg0, arg1, 0x3F800000, 0, arg2);
    func_02017fbc(0x81, 0x2C32, arg0 + 0x4F, arg1, 0x43000000, 0x3F800000, arg2);
    func_02017f28(0x1001, 0x2C31, arg0 + 0x8E, arg1, 0x3F800000, 0, arg2);
}
