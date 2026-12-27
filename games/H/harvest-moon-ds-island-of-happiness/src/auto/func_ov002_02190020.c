#include "m2c.h"

M2C_UNK func_02046a74();           /* extern */
M2C_UNK func_02046af4();           /* extern */
M2C_UNK func_02046b44();           /* extern */
M2C_UNK func_02046e14();           /* extern */
extern s32 data_02115210;

void func_ov002_02190020(void *arg0) {
    s32 temp_r4;

    temp_r4 = data_02115210;
    func_02046af4(temp_r4, M2C_FIELD(arg0, s32 *, 0x54), 1);
    func_02046b44(temp_r4, M2C_FIELD(arg0, s32 *, 0x54), 1);
    func_02046a74(temp_r4, M2C_FIELD(arg0, s32 *, 0x54), 0);
    func_02046e14(temp_r4, M2C_FIELD(arg0, s32 *, 0x54), 1);
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
}
