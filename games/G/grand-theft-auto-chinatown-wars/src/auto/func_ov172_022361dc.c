/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c420();
s32 func_ov172_022361dc(s32 arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (M2C_FIELD(arg0, s32 *, 0xF0) + 1);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0xF0);
    if (temp_r0 == 3) {
        return 0;
    }
    func_0200c420(M2C_FIELD((arg0 + (temp_r0 * 8) + (M2C_FIELD(arg0, s32 *, 0xF4) * 4)), s32 *, 0xD0), 0);
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    func_0200c420(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xF0) * 8) + (M2C_FIELD(arg0, s32 *, 0xF4) * 4)), s32 *, 0xD8), 1);
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    return 1;
}
