/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020393c8();                      /* extern */
M2C_UNK func_0216b908();          /* extern */
M2C_UNK func_0216bcf0();                         /* extern */
M2C_UNK func_0216be04();                         /* extern */
s32 func_0216be48();                                /* extern */
M2C_UNK func_0216d314();                      /* extern */
M2C_UNK func_0216d324();                      /* extern */

void func_02039378(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F) != 0) {
        func_0216b908(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
        func_0216d314(arg0 + 8);
        func_0216d324(arg0 + 0x18);
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~2);
        temp_r5                      = func_0216be48();
        func_0216bcf0(1);
        func_0216be04(temp_r5);
    }
    func_020393c8(arg0);
}
