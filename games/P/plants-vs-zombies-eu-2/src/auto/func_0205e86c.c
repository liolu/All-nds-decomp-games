/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0205e7d8();                          /* extern */
s32 func_0206e76c();                          /* extern */
s32 func_0206e78c();                          /* extern */

void func_0205e86c(void *arg0) {
    s32 temp_r4;
    void *temp_r1;

    if (func_0206e78c(M2C_FIELD(arg0, void **, 0xB8)) == 0) {
        return;
    }
    temp_r4 = func_0205e7d8(arg0);
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x688) + (func_0206e76c(M2C_FIELD(arg0, void **, 0xB8)) * 2);
    if (temp_r4 > (s32) M2C_FIELD(temp_r1, u16 *, 0x10)) {
        M2C_FIELD(temp_r1, u16 *, 0x10) = (u16) temp_r4;
    }
}
