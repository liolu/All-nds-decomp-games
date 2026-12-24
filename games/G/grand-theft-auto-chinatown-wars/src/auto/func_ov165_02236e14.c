/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c420();
void func_ov165_02236e14(void *arg0) {
    u16 temp_r0;

    if (M2C_FIELD(arg0, u16 *, 0xB8) != 0) {
        M2C_FIELD(arg0, u16 *, 0xB8) += 1;
        temp_r0 = M2C_FIELD(arg0, u16 *, 0xB8);
        if ((u32) temp_r0 <= 3U) {
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x13C), 1);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x140), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x144), 0);
            return;
        }
        if ((u32) temp_r0 <= 6U) {
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x13C), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x140), 1);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x144), 0);
            return;
        }
        if ((u32) temp_r0 <= 9U) {
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x13C), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x140), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x144), 1);
            return;
        }
        M2C_FIELD(arg0, u16 *, 0xB8) = 0U;
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x13C), 0);
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x140), 0);
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x144), 0);
    }
}
