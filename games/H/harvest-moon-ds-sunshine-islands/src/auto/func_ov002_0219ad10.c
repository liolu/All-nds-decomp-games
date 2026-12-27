#include "m2c.h"

s32 func_020275e0(); /* extern */
M2C_UNK func_0208b78c();                            /* extern */
s32 func_0208c7c4();                                /* extern */
M2C_UNK func_ov002_0219ad78(); /* extern */
extern M2C_UNK func_ov002_0219a964;
extern M2C_UNK func_ov002_0219a990;

s32 func_ov002_0219ad10(void) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020275e0(2, 0x20, 8, &func_ov002_0219a964, &func_ov002_0219a990);
    func_0208b78c();
    temp_r0 = func_0208c7c4();
    func_ov002_0219ad78(temp_r5, temp_r5 + 0x20, 0, temp_r0);
    func_ov002_0219ad78(temp_r5 + 0x20, temp_r5, 1, temp_r0);
    return temp_r5;
}
