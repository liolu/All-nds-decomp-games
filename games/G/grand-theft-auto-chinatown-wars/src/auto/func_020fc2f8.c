/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02059aec();
void func_02059a30();
void func_02059af8();
void func_020fc2f8(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        if (arg1 != 0) {
            func_02059aec(temp_r0);
            func_02059a30(M2C_FIELD(arg0, s32 *, 4), 0);
            return;
        }
        if ((M2C_FIELD(temp_r0, u8 *, 0x13E) == 0) && (M2C_FIELD(arg0, s16 *, 0x2C) == -1)) {
            func_02059af8(temp_r0);
            func_02059a30(M2C_FIELD(arg0, s32 *, 4), 1);
        }
    }
}
