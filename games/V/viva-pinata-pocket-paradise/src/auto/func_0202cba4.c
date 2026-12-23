/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02027790();                    /* extern */
M2C_UNK func_02028654();          /* extern */
M2C_UNK func_02032124();                    /* extern */
extern s8 data_020bd804;
extern M2C_UNK data_020c2e18;

void func_0202cba4(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;
    s32 var_r5;

    M2C_FIELD(arg0, s32 *, 0x9394) = arg1;
    switch (arg1) {                                 /* irregular */
        case 0:
            var_r0        = 0x200;
            var_r1        = 0x180;
            data_020bd804 = 0;
            break;
        default:
        case 1:
            var_r0        = 0x280;
            var_r1        = 0x1E0;
            data_020bd804 = 0;
            break;
        case 2:
            var_r0        = 0x300;
            var_r1        = 0x240;
            data_020bd804 = 1;
            break;
    }
    var_r4 = M2C_FIELD(&data_020c2e18, s32 *, 0x18);
    if (var_r0 <= var_r4) {
        var_r4 = var_r0;
    }
    var_r5 = M2C_FIELD(&data_020c2e18, s32 *, 4);
    if (var_r1 <= var_r5) {
        var_r5 = var_r1;
    }
    func_02032124(var_r4, var_r5);
    func_02027790(var_r4 >> 5, var_r5 >> 5);
    func_02028654(-1, -1, -1, -1);
}
