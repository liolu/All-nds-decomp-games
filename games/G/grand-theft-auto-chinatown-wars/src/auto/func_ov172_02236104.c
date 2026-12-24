/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */

void func_ov172_02236104(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0xFC) = (u32) (M2C_FIELD(arg0, u32 *, 0xFC) + 1);
    if ((u32) M2C_FIELD(arg0, u32 *, 0xFC) > 3U) {
        M2C_FIELD(arg0, u32 *, 0xFC) = 0U;
        func_0200c420(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xD4) * 4)), s32 *, 0xCC));
        M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) + 1);
        if (M2C_FIELD(arg0, s32 *, 0xD4) == 2) {
            M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        }
        func_0200c420(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xD4) * 4)), s32 *, 0xCC), 1);
    }
}
