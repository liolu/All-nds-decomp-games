/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a636c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r6;
    u32 temp_r7;
    u32 var_r3;
    void *temp_r2;
    var_r3  = 0;
    var_r6  = 0U;
    temp_r7 = *((u32 *) (((s8 *) arg0) + 0x1034));
    if (temp_r7 > var_r6) {
        var_r6 = arg0;
    loop_2:
        if (arg1 != (*((s32 *) (((s8 *) var_r6) + 0xC)))) {
            var_r3 += 1;
            var_r6 += 0x178;
            if (var_r3 >= temp_r7) {
                goto block_4;
            }
            goto loop_2;
        }

    } else {
    block_4:
        var_r3 = -1U;
    }
    if (var_r3 != (-1U)) {
        switch (arg2) {
            case 1:
                temp_r2 = arg0 + (var_r3 * 0x178);
                return *((s32 *) (((s8 *) (temp_r2 + ((*((s32 *) (((s8 *) temp_r2) + 0x17C))) * 4))) + 0xD4));

            case 2:
                temp_r2 = arg0 + (var_r3 * 0x178);
                return *(
                    (s32 *) (((s8 *) (temp_r2 + ((*((s32 *) (((s8 *) (arg0 + (var_r3 * 0x178))) + 0x17C))) * 4))) + 0x144));

            default:
                temp_r2 = arg0 + (var_r3 * 0x178);
                return *((s32 *) (((s8 *) (temp_r2 + ((*((s32 *) (((s8 *) temp_r2) + 0x17C))) * 4))) + 0x64));
        }

    } else {
        return 0;
    }
}
