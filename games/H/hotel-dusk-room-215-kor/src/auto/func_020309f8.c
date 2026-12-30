#include "m2c.h"

s32 func_0209d8a0();                             /* extern */
s32 func_0209d8c0();                             /* extern */
M2C_UNK func_0209d90c();                         /* extern */
M2C_UNK func_0209f9f4();                    /* extern */
s32 func_020a1078();                             /* extern */

void func_020309f8(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0209d8a0(arg0 + 0x1B8);
    temp_r4 = func_0209d8c0(arg0 + 0x1B8);
    func_0209f9f4(temp_r4, func_020a1078(arg0 + 0x164));
    func_0209d90c(temp_r5);
}
