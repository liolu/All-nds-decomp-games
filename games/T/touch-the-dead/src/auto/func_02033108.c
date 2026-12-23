/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02032ed4();                   /* extern */
s32 func_02052e98();                                /* extern */
s32 func_02053028();              /* extern */
M2C_UNK func_020530e0();               /* extern */
s32 func_02054330();                             /* extern */
s32 func_0206c7a0();                        /* extern */
extern s32 data_020afb00;

void func_02033108(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    if (func_0206c7a0(0, 0xA) >= 5) {
        if (data_020afb00 == 0) {
            var_r0 = func_02054330(0x4E08);
            if (var_r0 != 0) {
                var_r0 = func_02052e98();
            }
            data_020afb00 = var_r0;
        }
        temp_r6 = func_02053028(data_020afb00, 0x10017, 0, 0x40);
        if (data_020afb00 == 0) {
            var_r0_2 = func_02054330(0x4E08);
            if (var_r0_2 != 0) {
                var_r0_2 = func_02052e98();
            }
            data_020afb00 = var_r0_2;
        }
        temp_r4 = data_020afb00;
        func_020530e0(temp_r4, temp_r6, func_02032ed4(arg0, 0xFFFFFE70, 0x190));
        return;
    }
    if (data_020afb00 == 0) {
        var_r0_3 = func_02054330(0x4E08);
        if (var_r0_3 != 0) {
            var_r0_3 = func_02052e98();
        }
        data_020afb00 = var_r0_3;
    }
    temp_r6_2 = func_02053028(data_020afb00, 0x10016, 0, 0x40);
    if (data_020afb00 == 0) {
        var_r0_4 = func_02054330(0x4E08);
        if (var_r0_4 != 0) {
            var_r0_4 = func_02052e98();
        }
        data_020afb00 = var_r0_4;
    }
    temp_r4_2 = data_020afb00;
    func_020530e0(temp_r4_2, temp_r6_2, func_02032ed4(arg0, 0xFFFFFE70, 0x190));
}
