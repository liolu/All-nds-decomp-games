#include "m2c.h"

s32 func_020275e0(); /* extern */
M2C_UNK func_0208b78c();                            /* extern */
s32 func_0208c7c4();                                /* extern */
M2C_UNK func_ov002_0219af94(); /* extern */
extern M2C_UNK func_ov002_0219ae78;
extern M2C_UNK func_ov002_0219aea0;

s32 func_ov002_0219af2c(void) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020275e0(2, 0x18, 8, &func_ov002_0219ae78, &func_ov002_0219aea0);
    func_0208b78c();
    temp_r0 = func_0208c7c4();
    func_ov002_0219af94(temp_r5, temp_r5 + 0x18, 0, temp_r0);
    func_ov002_0219af94(temp_r5 + 0x18, temp_r5, 1, temp_r0);
    return temp_r5;
}
