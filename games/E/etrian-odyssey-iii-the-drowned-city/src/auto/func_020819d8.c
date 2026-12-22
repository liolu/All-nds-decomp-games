/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0206944c();                    /* extern */
void *func_02080c5c();                              /* extern */
M2C_UNK func_02081614();                         /* extern */

void func_020819d8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    void *temp_r0;

    if (func_02080c5c() == NULL) {
        return;
    }
    temp_r0 = func_02080c5c();
    if (M2C_FIELD(temp_r0, s32 *, 0xC4) != 1) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x24) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x34) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = arg2;
    temp_r1                         = M2C_FIELD(temp_r0, s32 *, 0x30);
    if ((arg1 < temp_r1) && ((s32) M2C_FIELD(temp_r0, s32 *, 0x24) < temp_r1)) {

    } else {
        M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    }
    func_0206944c(M2C_FIELD(temp_r0, s32 *, 0x1C), M2C_FIELD(temp_r0, s32 *, 0x24));
    func_02081614(M2C_FIELD(temp_r0, s32 *, 0x34));
}
