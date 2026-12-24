/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c420();
void func_ov172_02236170(void *arg0, s32 arg1) {
    void *temp_r4;

    M2C_FIELD(arg0, u32 *, 0xFC) = (u32) (M2C_FIELD(arg0, u32 *, 0xFC) + 1);
    if ((u32) M2C_FIELD(arg0, u32 *, 0xFC) > 2U) {
        M2C_FIELD(arg0, u32 *, 0xFC) = 0U;
        temp_r4                      = arg0 + 0xD8 + (arg1 * 8);
        func_0200c420(*(s32 *) ((s8 *) temp_r4 + (M2C_FIELD(arg0, s32 *, 0xF4) * 4)), 0);
        M2C_FIELD(arg0, s32 *, 0xF4) = (s32) (M2C_FIELD(arg0, s32 *, 0xF4) + 1);
        if (M2C_FIELD(arg0, s32 *, 0xF4) == 2) {
            M2C_FIELD(arg0, s32 *, 0xF4) = 0;
        }
        func_0200c420(*(s32 *) ((s8 *) temp_r4 + (M2C_FIELD(arg0, s32 *, 0xF4) * 4)), 1);
    }
}
