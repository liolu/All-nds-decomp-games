/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov056_02224dbc();
void func_ov056_02224db0();
s32 func_020a74d8();
s32 func_ov056_02224dc4();
void func_02016c68();
void func_ov056_02224860();
void func_ov056_02226e1c();
void func_ov056_02226dac(s32 arg0) {
    s32 sp4[2];
    s32 sp0;
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;
    sp0    = arg0;
    var_r5 = 0;
    do {
        func_ov056_02224db0((s32) sp4, func_ov056_02224dbc(arg0 + 0x1C, var_r5));
        if ((func_020a74d8((s32) sp4) != 0) && ((*((u8 *) func_ov056_02224dc4(sp0 + 0x364, var_r5))) == 0)) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
        func_02016c68((s32) sp4);
        if (var_r6 != 0) {
            func_ov056_02224860(func_ov056_02224dbc(arg0 + 0x1C, var_r5));
        } else {
            func_ov056_02226e1c(func_ov056_02224dbc(arg0 + 0x1C, var_r5));
        }
        var_r5 += 1;
    } while (var_r5 < 6);
}
