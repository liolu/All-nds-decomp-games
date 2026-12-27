/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202e770(); /* extern */
M2C_UNK func_0202fcec(); /* extern */
M2C_UNK func_020303b8(); /* extern */
s32 func_020c3a08();                             /* extern */
extern M2C_UNK data_0218d650;
extern s32 data_021eeebc;

void func_0203ac4c(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_0202fcec(arg0, (arg1 * 8) + 0x28, (arg2 * 8) + 8, arg4, 1, 0, 0);
    func_020303b8(arg0, arg1 + 2, arg2, &data_0218d650, func_020c3a08(arg5));
    func_0202e770(arg0, arg1 + 6, arg2 + 2, M2C_FIELD((((arg6 - 0x35) * 0x18) + data_021eeebc), s16 *, 0x5E2A), 0x3E8);
}
