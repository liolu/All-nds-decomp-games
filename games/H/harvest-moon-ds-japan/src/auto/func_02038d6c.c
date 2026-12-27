/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202c7b8(); /* extern */
M2C_UNK func_0202dd38(); /* extern */
M2C_UNK func_0202e42c(); /* extern */
s32 func_020bf684();                             /* extern */
extern M2C_UNK data_02185e40;
extern s32 data_021c3f0c;

void func_02038d6c(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_0202dd38(arg0, (arg1 * 8) + 0x28, (arg2 * 8) + 8, arg4, 1, 0, 0);
    func_0202e42c(arg0, arg1 + 2, arg2, &data_02185e40, func_020bf684(arg5));
    func_0202c7b8(arg0, arg1 + 6, arg2 + 2, M2C_FIELD((((arg6 - 0x34) * 0x18) + data_021c3f0c), s16 *, 0x5D9E), 0x3E8);
}
