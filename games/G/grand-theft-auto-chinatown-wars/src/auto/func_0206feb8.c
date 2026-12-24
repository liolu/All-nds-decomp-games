/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_02070928();
void func_02070114();
void func_0206feb8(void *arg0) {
    u32 var_r4;
    u32 var_r2;
    s8 *temp_r0;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x8C;
    do {
        func_01ff80c4(var_r5, 0);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 0xCU);
    func_01ff80c4(arg0 + 0xBC, 0);
    var_r2 = 0;
    do {
        temp_r0 = arg0 + var_r2 + 0xC1;
        var_r2 += 1;
        *temp_r0 = 0;
    } while (var_r2 < 6U);
    M2C_FIELD(arg0, s8 *, 0xC0) = 0;
    func_02070928((s32) arg0);
    func_02070114((s32) arg0);
}
