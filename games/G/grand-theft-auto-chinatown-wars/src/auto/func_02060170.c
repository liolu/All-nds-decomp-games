/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c420();
void func_020601c8();
void func_02060170(void *arg0, u8 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    u8 temp_r1;
    void *temp_r0_3;

    M2C_FIELD(arg0, u8 *, 0x42) = arg1;
    temp_r0                     = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r0 != 0) {
        func_0200c420(temp_r0, (s32) M2C_FIELD(arg0, u8 *, 0x42));
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0_2 != 0) {
        func_0200c420(temp_r0_2, (s32) M2C_FIELD(arg0, u8 *, 0x42));
    }
    temp_r0_3 = M2C_FIELD(arg0, void **, 0x28);
    if ((temp_r0_3 != NULL) && ((temp_r1 = M2C_FIELD(arg0, u8 *, 0x42), (temp_r1 == 0)) ||
                                (((u32) (M2C_FIELD(temp_r0_3, u8 *, 0xD) << 0x19) >> 0x19) == 0))) {
        func_0200c420((s32) temp_r0_3, (s32) temp_r1);
    }
    if (M2C_FIELD(arg0, u8 *, 0x42) == 0) {
        func_020601c8((s32) arg0, 0);
    }
}
