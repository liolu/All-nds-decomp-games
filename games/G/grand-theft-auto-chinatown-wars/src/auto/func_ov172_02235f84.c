/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c408();
void func_ov172_02235f84(void *arg0, s32 arg1, s32 arg2) {
    u32 var_r4;
    void *var_r5;
    int new_var;
    var_r5 = arg0;
    func_0200c408(*((s32 *) (((s8 *) arg0) + 0xA8)), arg1 - 0xD, arg2 + 0xEF);
    func_0200c408(*((s32 *) (0xB0 + ((s8 *) var_r5))), arg1 - 0x1C, arg2 + 0xE0);
    var_r4  = 0;
    new_var = arg2 + 0xE3;
    do {
        func_0200c408(*((s32 *) (((s8 *) var_r5) + 0xCC)), arg1 - 0x19, new_var);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 2U);
}
