/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b708();                            /* extern */
M2C_UNK func_0202b970();                      /* extern */
s32 func_0202ca70();                        /* extern */
void **func_0203959c();                           /* extern */
M2C_UNK func_02044744();                            /* extern */

void func_020397c0(void *arg0, s32 arg1, u8 arg2) {
    s32 temp_r0_2;
    void **temp_r0;

    func_0202b708();
    M2C_FIELD(arg0, u8 *, 4)     = arg2;
    temp_r0                      = func_0203959c(M2C_FIELD(arg0, u8 *, 4));
    temp_r0_2                    = M2C_FIELD(*temp_r0, s32(**)(void **, s32), 8)(temp_r0, arg1);
    M2C_FIELD(arg0, s32 *, 8)    = temp_r0_2;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = func_0202ca70(temp_r0_2, arg1);
    func_0202b970(arg0 + 0xB8);
    func_02044744();
}
