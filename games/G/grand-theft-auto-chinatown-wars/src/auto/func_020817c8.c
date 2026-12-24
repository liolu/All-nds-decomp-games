/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff3bc();
void func_020817c8(void *arg0, void *arg1) {
    void *temp_r1;

    if (func_01fff3bc(arg0 + 0x10) == 0) {
        if (M2C_FIELD(arg1, s32 *, 4) == 0) {
            M2C_FIELD(arg0, s8 *, 0x2A) = 0;
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x2A) = 1;
        return;
    }
    temp_r1 = M2C_FIELD(arg1, void **, 0);
    if (temp_r1 != NULL) {
        if (*M2C_FIELD(temp_r1, s32 **, 0x19C) != 0) {
            if (*M2C_FIELD(arg0, s32 **, 0x1C) != 0) {
                M2C_FIELD(arg0, s8 *, 0x2A) = 3;
                return;
            }
            M2C_FIELD(arg0, s8 *, 0x2A) = 1;
            return;
        }
        if (*M2C_FIELD(arg0, s32 **, 0x1C) != 0) {
            M2C_FIELD(arg0, s8 *, 0x2A) = 4;
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x2A) = 2;
        return;
    }
    if (*M2C_FIELD(arg0, s32 **, 0x1C) != 0) {
        M2C_FIELD(arg0, s8 *, 0x2A) = 3;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x2A) = 1;
}
