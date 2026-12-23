/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02052e98();                                /* extern */
M2C_UNK func_02053108();                    /* extern */
M2C_UNK func_02053128();                    /* extern */
M2C_UNK func_02053148();                    /* extern */
M2C_UNK func_02053a88();                         /* extern */
s32 func_02054330();                             /* extern */
s32 func_02081320();                             /* extern */
M2C_UNK func_0208a8bc();                            /* extern */
M2C_UNK func_0208a8d0();                            /* extern */
s32 func_0208e510();                                /* extern */
M2C_UNK func_0208e8c4();                         /* extern */
M2C_UNK func_0208e8dc();                            /* extern */
extern s32 data_020afb00;
extern s32 data_020cbee0;

void func_02054cb0(void) {
    s32 temp_r4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    func_0208a8bc();
    temp_r4 = func_0208e510();
    func_0208a8d0();
    if (data_020cbee0 != temp_r4) {
        func_02053a88(1);
        func_0208e8c4(0);
        if (data_020afb00 == 0) {
            var_r0 = func_02054330(0x4E08);
            if (var_r0 != 0) {
                var_r0 = func_02052e98();
            }
            data_020afb00 = var_r0;
        }
        func_02053108(data_020afb00, 0);
        if (data_020afb00 == 0) {
            var_r0_2 = func_02054330(0x4E08);
            if (var_r0_2 != 0) {
                var_r0_2 = func_02052e98();
            }
            data_020afb00 = var_r0_2;
        }
        func_02053128(data_020afb00, 0);
        if (data_020afb00 == 0) {
            var_r0_3 = func_02054330(0x4E08);
            if (var_r0_3 != 0) {
                var_r0_3 = func_02052e98();
            }
            data_020afb00 = var_r0_3;
        }
        func_02053148(data_020afb00, 0);
        if (func_02081320(1) == 0) {
            func_0208e8dc();
        }
    }
}
