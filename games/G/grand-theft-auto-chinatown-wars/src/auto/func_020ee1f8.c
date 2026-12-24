/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_01ff8a58();
s32 func_020ee0f0();
s32 func_020ee110();
s32 func_020ee1f8(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r4;
    u32 var_r4_2;
    s32 sp0;
    if ((*((u8 *) (((s8 *) arg0) + 0x1D))) == 0) {
        return 0x7F;
    }
    sp0    = 0x7F;
    var_r4 = 0;
loop_3:
    var_r0 = func_020ee110(arg0, func_01ff8a58(*((u8 *) (((s8 *) arg0) - -0x1D))), arg1, &sp0);

    if (var_r0 == 0x7F) {
        var_r4 += 1;
        if (var_r4 >= 3) {
            var_r4_2 = 0;
            if (((u32) (*((u8 *) (((s8 *) arg0) + 0x1D)))) > (var_r0 = 0U)) {
            loop_7:
                var_r0 = func_020ee110(arg0, var_r4_2, arg1, &sp0);

                if (var_r0 == 0x7F) {
                    var_r4_2 += 1;
                    if (var_r4_2 >= ((u32) (*((u8 *) (((s8 *) arg0) + 0x1D))))) {
                        goto block_9;
                    }
                    goto loop_7;
                }
                return var_r0;
            }
        block_9:
            if (func_020ee0f0(sp0) == 0) {
                return 0x12;
            }

            var_r0 = sp0;
            return var_r0;
        }
        goto loop_3;
    }
    return var_r0;
}
