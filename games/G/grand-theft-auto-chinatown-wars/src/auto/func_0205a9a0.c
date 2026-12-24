/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054468();
void func_0205a9a0(void *arg0) {
    s32 var_r4;
    u32 var_r6;
    void **temp_r0;

    var_r6 = 0;
    if (var_r6 < (u32) M2C_FIELD(arg0, u8 *, 0x91)) {
        var_r4 = 0;
        do {
            temp_r0 = *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x94) + var_r4);
            if (temp_r0 != 0) {
                if (temp_r0 != 0) {
                    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
                }
                *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x94) + var_r4) = 0;
            }
            var_r6 += 1;
            var_r4 += 4;
        } while (var_r6 < (u32) M2C_FIELD(arg0, u8 *, 0x91));
    }
    M2C_FIELD(arg0, s8 *, 0x8F)  = 0;
    M2C_FIELD(arg0, s8 *, 0x90)  = 0x4F;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s8 *, 0x10B) = -1;
    func_02054468((s32) arg0);
}
