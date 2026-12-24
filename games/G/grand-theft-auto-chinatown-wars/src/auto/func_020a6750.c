/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02178a20;
extern M2C_UNK data_ov000_0221c3f8;
extern M2C_UNK data_ov000_0221d44c;
extern u32 data_ov000_0221eb90;
u8 func_020a6750(void *arg0) {
    int new_var;
    void *temp_r0;
    u8 var_r0;
    u32 var_r4;
    s32 var_r1;
    M2C_UNK *var_r5;
    temp_r0 = *(*((void ***) (((s8 *) arg0) + 0x24)));
    if (temp_r0 != ((void *) 0)) {
        var_r0 = *((u8 *) (((s8 *) temp_r0) + 0x76));
        if ((*((u8 *) (((s8 *) (&data_02178a20)) + 0xD))) != 0) {
            var_r1 = 0;
        } else {
            var_r4  = 0;
            new_var = 0U;
            new_var = ((u32) data_ov000_0221eb90) > new_var;
            if (new_var) {
                var_r5 = &data_ov000_0221c3f8;
            loop_5:
                if ((*((s32 *) (((s8 *) var_r5) + 0x1048))) != 0x347) {
                    var_r4 += 1;
                    var_r1 = data_ov000_0221eb90;
                    var_r5 = (M2C_UNK *) (((s8 *) var_r5) + 0x3C);
                    if (var_r4 >= ((u32) var_r1)) {
                        goto block_7;
                    }
                    goto loop_5;
                }

            } else {
            block_7:
                var_r4 = 0;
            }
            if ((*((M2C_UNK *) (((s8 *) (&data_ov000_0221d44c)) + (var_r4 * 0x3C)))) == 3) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
        }
        if ((var_r1 == 0) && (((u32) (var_r0 - 0x14)) <= 3U)) {
            return 7U;
        }
        return var_r0;
    }
    return 8;
}
