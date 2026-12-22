/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0206e76c();                          /* extern */
s32 func_0206f300();                     /* extern */
s32 func_0206f310();                     /* extern */

void func_0205e8b4(void *arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;

    temp_r0 = M2C_FIELD(arg0, void **, 0xB8);
    if (func_0206f300(temp_r0, M2C_FIELD(temp_r0, s32 *, 0x658)) == 0) {
        temp_r0_2 = M2C_FIELD(arg0, void **, 0xB8);
        if (func_0206f310(temp_r0_2, M2C_FIELD(temp_r0_2, s32 *, 0x658)) == 0) {
            return;
        }
    }
    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x198), s32 *, 0xAC) + 1;
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x688) + (func_0206e76c(M2C_FIELD(arg0, void **, 0xB8)) * 2);
    if (temp_r4 > (s32) M2C_FIELD(temp_r1, u16 *, 0x10)) {
        M2C_FIELD(temp_r1, u16 *, 0x10) = (u16) temp_r4;
    }
}
