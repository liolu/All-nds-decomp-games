/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c384();
void func_0200c420();
void func_02070c9c(void *arg0) {
    s16 temp_r0_2;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if ((temp_r0 != NULL) && (((u32) (M2C_FIELD(temp_r0, u8 *, 0xD) << 0x18) >> 0x1F) != 0)) {
        temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x10);
        if ((s32) temp_r0_2 > 0) {
            M2C_FIELD(arg0, s16 *, 0x10) = (s16) (temp_r0_2 - 1);
        }
        if (M2C_FIELD(arg0, u8 *, 0xC) == 0) {
            M2C_FIELD(arg0, s16 *, 0x10) = 0;
            func_0200c384((s32) M2C_FIELD(arg0, void **, 8), 0);
            func_0200c420((s32) M2C_FIELD(arg0, void **, 8), 0);
            return;
        }
        if (M2C_FIELD(arg0, s16 *, 0x10) == 0) {
            M2C_FIELD(arg0, s16 *, 0x10) = 0;
            func_0200c384((s32) M2C_FIELD(arg0, void **, 8), 0);
            func_0200c420((s32) M2C_FIELD(arg0, void **, 8), 1);
        }
    }
}
