/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_0201b5a4();                   /* extern */

void func_0203ed88(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    temp_r0                       = M2C_FIELD(arg0, void **, 0xE0);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x134);
    if (temp_r0_2 == 0) {
        return;
    }
    temp_r0_3 = func_0201b5a4(temp_r0_2, M2C_FIELD(arg0, s32 *, 0xCC), M2C_FIELD(arg0, s32 *, 0xD4));
    if (temp_r0_3 == 0) {
        return;
    }
    if (temp_r0_3 == M2C_FIELD(arg0, s32 *, 0x114)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x114) = temp_r0_3;
}
