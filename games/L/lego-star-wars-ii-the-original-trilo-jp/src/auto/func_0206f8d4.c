/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02052814();                /* extern */
M2C_UNK func_02064a00();       /* extern */
s32 func_02064f78(); /* extern */
s32 func_02065ad8();                         /* extern */
extern M2C_UNK data_02105214;

void func_0206f8d4(void *arg0) {
    s32 temp_r4;

    func_02052814(arg0 + 0x28, 0);
    func_02064a00(arg0 + 0x5C, 6, -2);
    temp_r4 = func_02064f78(arg0 + 0x5C, 1, 0x7F, 0xC, func_02065ad8(0x75), 1);
    func_02064a00(arg0 + 0x5C, 0, -2);
    M2C_FIELD(arg0, s32 *, 0x9C) = temp_r4;
    M2C_FIELD(arg0, s32 *, 0xA0) =
        func_02064f78(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0x9C), 0x80, 0x98, func_02065ad8(0x6A), 1);
    M2C_FIELD(&data_02105214, s16 *, 4) = 0;
}
