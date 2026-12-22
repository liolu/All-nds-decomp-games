#include "m2c.h"

M2C_UNK func_0203ea8c();                         /* extern */
M2C_UNK func_0203ea9c();                         /* extern */

void func_02056040(void *arg0) {
    s32 temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0xC8) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0xB8);
        if (temp_r1 != 0) {
            func_0203ea8c(temp_r1);
            return;
        }
    }
    func_0203ea9c(M2C_FIELD(arg0, s32 *, 0xB8));
}
