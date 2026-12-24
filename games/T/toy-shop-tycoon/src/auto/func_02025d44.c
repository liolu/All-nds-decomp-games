/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_02025dbc();
void func_02067850();
void func_02025f30();
void func_02025d44(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 tmp_3;
    s32 tmp_2;
    s32 tmp_1;
    s32 tmp_0;
    s32 sp10[6];
    s32 var_r3;
    void *temp_r0;

    func_02025dbc(arg0, sp10, arg2, 1, 1, arg3);
    temp_r0 = arg0 + ((arg1 - 4) * 4);
    tmp_0   = M2C_FIELD(temp_r0, s32 *, 0x1CC);
    tmp_1   = M2C_FIELD(temp_r0, s32 *, 0x1BC);
    if (arg3 != 0) {
        var_r3 = M2C_FIELD(sp10, s32 *, 12);
    } else {
        var_r3 = 0;
    }
    tmp_2 = M2C_FIELD(sp10, s32 *, 16);
    tmp_3 = M2C_FIELD(sp10, s32 *, 20);
    func_02067850(arg1, tmp_3, tmp_2, var_r3, 0, 0, tmp_1, tmp_0);
    func_02025f30(arg0, sp10);
}
