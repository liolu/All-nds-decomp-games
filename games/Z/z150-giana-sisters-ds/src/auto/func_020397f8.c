/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b978();                         /* extern */
M2C_UNK func_0202cabc();                         /* extern */
void **func_0203959c();                           /* extern */
M2C_UNK func_02039998();                            /* extern */

void func_020397f8(void *arg0) {
    s32 temp_r5;
    void **temp_r0;
    void **temp_r0_2;

    func_02039998();
    func_0202b978(arg0 + 0xB8);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (temp_r5 != 0) {
        temp_r0 = func_0203959c(M2C_FIELD(arg0, u8 *, 4));
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, temp_r5);
        M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    }
    func_0202cabc(M2C_FIELD(arg0, s32 *, 0x10));
    temp_r0_2 = func_0203959c(M2C_FIELD(arg0, u8 *, 4));
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_2, M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
