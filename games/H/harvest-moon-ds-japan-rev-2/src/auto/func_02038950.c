/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202c5a4(); /* extern */
M2C_UNK func_0202db14(); /* extern */
M2C_UNK func_0202e1d8(); /* extern */
s32 func_020be300();                             /* extern */
extern M2C_UNK data_02184240;
extern s32 data_021c230c;

void func_02038950(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_0202db14(arg0, (arg1 * 8) + 0x28, (arg2 * 8) + 8, arg4, 1, 0, 0);
    func_0202e1d8(arg0, arg1 + 2, arg2, &data_02184240, func_020be300(arg5));
    func_0202c5a4(arg0, arg1 + 6, arg2 + 2, M2C_FIELD((((arg6 - 0x34) * 0x18) + data_021c230c), s16 *, 0x5D9E), 0x3E8);
}
