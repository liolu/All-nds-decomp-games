/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02131e30();
s32 func_02131f20();
void func_02131528();
void func_0213153c();
s32 func_0213154c();
s32 func_02132674(s32 arg0) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;

    func_02131e30();
    var_r6 = 0;
loop_1:
    temp_r0 = func_02131f20(var_r6);
    if (temp_r0 != 0) {
        func_02131528(var_r6, (s32) M2C_FIELD(temp_r0, u8 *, 0));
        func_0213153c(var_r6, (s32) M2C_FIELD(temp_r0, u16 *, 2));
        if ((M2C_FIELD(temp_r0, s32 *, 4) != 0) && (arg0 != 0)) {
            var_r5 = 0;
            if ((s32) M2C_FIELD(temp_r0, u8 *, 0) > 0) {
            loop_5:
                if (func_0213154c(var_r6, arg0, M2C_FIELD(temp_r0, s32 *, 4)) == 0) {
                    return 0;
                }
                var_r5 += 1;
                if (var_r5 >= (s32) M2C_FIELD(temp_r0, u8 *, 0)) {
                    goto block_8;
                }
                goto loop_5;
            }
        }
    }
block_8:
    var_r6 += 1;
    if (var_r6 >= 0x20) {
        return 1;
    }
    goto loop_1;
}
