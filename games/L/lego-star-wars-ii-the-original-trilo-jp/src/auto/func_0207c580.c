/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02064a00();       /* extern */
s32 func_02064f78(); /* extern */
M2C_UNK func_02065568();                    /* extern */
s32 func_02065ad8();                         /* extern */
s32 func_02084e10();                       /* extern */
extern M2C_UNK data_0210527c;

void func_0207c580(void *arg0) {
    func_02064a00(arg0 + 0x40, 6, -1);
    func_02065568(arg0 + 0x40, func_02084e10(&data_0210527c));
    M2C_FIELD(arg0, s32 *, 0xA0) = func_02064f78(arg0 + 0x40, M2C_FIELD(arg0, s32 *, 0xA0), 0xB4, 5, func_02065ad8(0x15C), 1);
}
