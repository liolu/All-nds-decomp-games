#include "m2c.h"

M2C_UNK func_020174d8(M2C_UNK);                     /* extern */
M2C_UNK func_02017500(M2C_UNK);                     /* extern */
M2C_UNK func_02017528();                            /* extern */
M2C_UNK func_02017f28(s32, s32, s32, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02017fbc(M2C_UNK, s32, s32, M2C_UNK, s32, s32, s32); /* extern */

void func_020459fc(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_020174d8(arg2);
    func_02017528();
    func_02017f28(1, 0x2C31, arg0, arg1, 0x3F800000, 0, arg3);
    func_02017fbc(0x81, 0x2C32, arg0 + 0x36, arg1, 0x42980000, 0x3F800000, arg3);
    func_02017f28(0x1001, 0x2C31, arg0 + 0x57, arg1, 0x3F800000, 0, arg3);
    func_020174d8(0x1F);
    func_02017500(0);
}
