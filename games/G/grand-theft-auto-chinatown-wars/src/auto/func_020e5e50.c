/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff8d60();
void func_020e5e50(void *arg0, void *arg1, void *arg2, void *arg3) {
    void *temp_r3;

    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg3, s32 *, 8);
    temp_r3                      = arg1 + 0x14;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(temp_r3, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(temp_r3, s32 *, 8);
    func_01ff8d60((s32) arg0, (s32) arg1);
    M2C_FIELD(arg0, s8 *, 0x38) = 1;
}
