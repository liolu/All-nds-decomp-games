/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c420();
void func_ov168_022360e8(void *arg0) {
    u16 temp_r0;

    if (M2C_FIELD(arg0, u16 *, 0xA6) != 0) {
        M2C_FIELD(arg0, u16 *, 0xA6) += 1;
        temp_r0 = M2C_FIELD(arg0, u16 *, 0xA6);
        if ((u32) temp_r0 <= 3U) {
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x220), 1);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x224), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x228), 0);
            return;
        }
        if ((u32) temp_r0 <= 6U) {
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x220), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x224), 1);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x228), 0);
            return;
        }
        if ((u32) temp_r0 <= 9U) {
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x220), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x224), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x228), 1);
            return;
        }
        M2C_FIELD(arg0, u16 *, 0xA6) = 0U;
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x220), 0);
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x224), 0);
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x228), 0);
    }
}
