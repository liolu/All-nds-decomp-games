/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff8000();
void func_02040e10(void *arg0, void *arg1) {
    s32 sp0[3];
    void *temp_r2;

    if ((M2C_FIELD(arg1, u8 *, 0x18A) == 0) || (M2C_FIELD(arg1, u8 *, 0x97) != 0)) {
        func_01ff8000((s32) sp0, (s32) (arg1 + 0xCC), 1, (s32) (arg1 + 0x1C));
        M2C_FIELD(arg0, s32 *, 0) = (*(s32 *) sp0);
        M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(sp0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(sp0, s32 *, 8);
        return;
    }
    temp_r2                   = arg1 + 0x114;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0x114);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r2, s32 *, 8);
}
