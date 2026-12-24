/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
s32 func_020b7be4();
s32 func_020a68fc();
s32 func_ov006_02223a0c(void *arg0) {
    M2C_UNK sp0;
    u32 sp4;
    s32 temp_r0_2;
    s32 var_r6;
    u32 temp_r0;
    char new_var;
    void *var_r4;
    void *var_r5;
    void *var_r7;
    sp0     = arg0;
    var_r6  = 0;
    sp4     = 0;
    new_var = 0U;
    if (((u32) (*((u32 *) (((s8 *) arg0) + 0x3D8)))) > new_var) {
        var_r7 = sp0;
        var_r4 = var_r7 + 0x3FC;
        var_r5 = var_r7 + 0x3DC;
        do {
            temp_r0_2 = *((s32 *) (((s8 *) var_r7) + 0x3C8));
            if (!temp_r0_2) {
                if (func_020a74d8((s32) var_r4) != 0) {
                    var_r6 += func_020b7be4((s32) var_r4);
                }
            } else if ((temp_r0_2 == 1) && (func_020a74d8((s32) var_r5) != 0)) {
                var_r6 += func_020a68fc((s32) var_r5);
            }
            temp_r0 = sp4 + 1;
            sp4     = temp_r0;
            var_r7 += 4;
            var_r4 += 8;
            var_r5 += 8;
        } while (temp_r0 < ((u32) (*((u32 *) (((s8 *) sp0) + 0x3D8)))));
    }
    return var_r6;
}
