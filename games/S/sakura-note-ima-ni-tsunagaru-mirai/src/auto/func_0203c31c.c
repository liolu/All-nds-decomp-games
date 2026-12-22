#include "m2c.h"

M2C_UNK func_02019414();                         /* extern */
M2C_UNK func_02019618();       /* extern */
M2C_UNK func_02019754();                      /* extern */
s32 func_020198ac();                    /* extern */
s32 func_020198f8();                    /* extern */
void *func_0203c074();                        /* extern */
M2C_UNK func_0203c23c();                            /* extern */
M2C_UNK func_0203c2dc();                      /* extern */

void func_0203c31c(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    void *temp_r0;

    func_0203c23c();
    func_02019414(arg0 + 0x40);
    func_02019414(arg0 + 0x5C);
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        temp_r0 = func_0203c074(arg0);
        temp_r5 = M2C_FIELD(temp_r0, s32 *, 8);
        temp_r6 = M2C_FIELD(temp_r0, s32 *, 0xC);
        if ((temp_r5 != 0) && (temp_r6 != 0)) {
            temp_r4 = func_020198ac(temp_r5, 0);
            func_02019618(arg0 + 0x78, temp_r5 + 0xC, temp_r4, func_020198f8(temp_r6, 0));
        }
    }
    func_0203c2dc(arg0);
    func_02019754(arg0 + 0x40);
    func_02019754(arg0 + 0x5C);
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        return;
    }
    func_02019754(arg0 + 0x78);
}
