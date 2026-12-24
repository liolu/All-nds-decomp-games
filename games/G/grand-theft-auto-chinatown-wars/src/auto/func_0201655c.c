/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s8 data_02158800;
extern s32 data_021720b4;
extern s32 data_02171e5c;
void func_0201655c(void) {
    s32 var_r1;
    s32 *var_r2;
    s32 *var_r3;
    s32 temp_r0;
    var_r2 = &data_021720b4;
    var_r3 = &data_02171e5c;
    var_r1 = 0;
    do {
        temp_r0 = *var_r2;
        var_r1 += 1;
        var_r2  = (s32 *) (((s8 *) var_r2) + 4);
        *var_r3 = temp_r0;
        var_r3  = (s32 *) (((s8 *) var_r3) + 4);
    } while (var_r1 < 0x1E);
    data_02158800 = 0x1;
}
