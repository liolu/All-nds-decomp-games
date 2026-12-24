/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209dff0();
extern M2C_UNK data_021eb8d0;
void func_0209e324(void) {
    u32 var_r4;
    M2C_UNK *var_r5;
    var_r5 = &data_021eb8d0;
    var_r4 = 0;
    do {
        func_0209dff0((s32) var_r5);
        var_r4 += 1;
        var_r5 = (M2C_UNK *) (((s8 *) var_r5) + 0x388);
    } while (var_r4 < 2U);
}
