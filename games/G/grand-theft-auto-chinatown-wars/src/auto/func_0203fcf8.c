/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02002018();
void func_01ff8000();
void func_0203fcf8(s32 arg0, s32 arg1) {
    u32 var_r4;
    s32 var_r5;
    s32 temp_r1;

    var_r4 = 0;
    var_r5 = arg0 + 0x16;
    do {
        func_02002018(arg1, var_r5, var_r5);
        var_r4 += 1;
        var_r5 += 6;
    } while (var_r4 < 3U);
    temp_r1 = arg0 + 0x10;
    func_02002018(arg1, temp_r1, temp_r1);
    func_01ff8000(arg0, arg0, 1, arg1);
}
