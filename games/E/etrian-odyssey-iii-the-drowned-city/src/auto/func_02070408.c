/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
M2C_UNK func_0200616c();     /* extern */
void *func_0206f7ac();                              /* extern */
void *func_02071848();                              /* extern */

void func_02070408(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r6;
    void *temp_r7;

    temp_r7 = func_0206f7ac();
    temp_r6 = func_02071848();
    func_020060d8(temp_r7 + 0x200, 0, 0x14);
    func_0200616c(temp_r7 + 0x1EC, temp_r7 + 0x214, 0x14);
    func_0200616c(arg0, temp_r7 + 0x200, 0x14);
    M2C_FIELD(temp_r7, s32 *, 0x238) = (s32) M2C_FIELD(temp_r7, s32 *, 0x228);
    M2C_FIELD(temp_r7, s32 *, 0x230) = arg1;
    M2C_FIELD(temp_r7, s32 *, 0x23C) = (s32) M2C_FIELD(temp_r7, s32 *, 0x22C);
    M2C_FIELD(temp_r7, s32 *, 0x234) = arg2;
    M2C_FIELD(temp_r6, s32 *, 4)     = 0;
}
