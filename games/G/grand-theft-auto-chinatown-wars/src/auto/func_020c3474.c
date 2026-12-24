/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021710();
void func_020c3548();
void func_020c33d4();
void func_020c3474(void *arg0, u8 arg1) {
    s32 temp_r0;
    s32 temp_r1_2;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0);
    if ((temp_r1 != NULL) && (temp_r0 = *M2C_FIELD(temp_r1, s32 **, 0x11C), (temp_r0 != 0)) &&
        (M2C_FIELD(arg0, u8 *, 0xB) != arg1)) {
        temp_r1_2                  = func_02021710(temp_r0);
        M2C_FIELD(arg0, u8 *, 0xB) = arg1;
        if (arg1 != 0) {
            func_020c3548((s32) arg0, temp_r1_2);
            return;
        }
        M2C_FIELD(arg0, s8 *, 7) = 0;
        M2C_FIELD(arg0, s8 *, 8) = 0;
        func_020c33d4((s32) arg0, temp_r1_2, 1, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
    }
}
