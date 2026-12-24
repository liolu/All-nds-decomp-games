/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov080_02223150();
s32 func_020a74d8();
void func_020ad194();
void func_020aced0();
void func_020ace88();
void func_020a7004();
void func_ov080_02223ebc(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = arg0 + 0x24;
    do {
        if (func_020a74d8(func_ov080_02223150(temp_r4, var_r5)) != 0) {
            func_020ad194(func_ov080_02223150(temp_r4, var_r5));
            func_020aced0(func_ov080_02223150(temp_r4, var_r5));
            func_020ace88(func_ov080_02223150(temp_r4, var_r5), 0xD);
            func_020a7004(func_ov080_02223150(temp_r4, var_r5), 1, 1, 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1,
                          /* extra? */ 1, /* extra? */ 1, /* extra? */ 0);
            {
                s32 *obj = (s32 *) func_ov080_02223150(temp_r4, var_r5);
                (**(M2C_UNK(***)()) obj)(obj);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
