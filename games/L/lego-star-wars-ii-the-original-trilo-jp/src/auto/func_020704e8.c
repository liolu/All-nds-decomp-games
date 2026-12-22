/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02064a00();       /* extern */
M2C_UNK func_02064f78(); /* extern */
s32 func_02065ad8();                         /* extern */
extern M2C_UNK data_02105214;

void func_020704e8(s32 arg0) {
    func_02064a00(arg0 + 0x5C, 6, -2);
    func_02064f78(arg0 + 0x5C, 1, 0x7F, 0xC, func_02065ad8(0x7B), 1);
    func_02064a00(arg0 + 0x5C, 0, -2);
    M2C_FIELD(&data_02105214, s16 *, 2) = 0;
}
