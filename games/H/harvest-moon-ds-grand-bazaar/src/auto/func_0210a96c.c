#include "m2c.h"

M2C_UNK func_020c50d0(); /* extern */
M2C_UNK func_020c546c();                         /* extern */
M2C_UNK func_020c5900();                /* extern */
M2C_UNK func_020c5b78();                         /* extern */
s32 func_0210a820();                          /* extern */
extern M2C_UNK func_0210a5d8;

s32 func_0210a96c(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r4;

    temp_r4 = func_0210a820(arg2);
    func_020c5900(arg1, arg0, M2C_FIELD(arg2, u8 *, 3));
    func_020c5b78(arg1 + 0xE0);
    func_020c50d0(arg1 + 0x20, &func_0210a5d8, arg1, arg0 + temp_r4, (s32) M2C_FIELD(arg2, u16 *, 0),
                  (s32) M2C_FIELD(arg2, u8 *, 2));
    func_020c546c(arg1 + 0x20);
    return arg0 + temp_r4;
}
