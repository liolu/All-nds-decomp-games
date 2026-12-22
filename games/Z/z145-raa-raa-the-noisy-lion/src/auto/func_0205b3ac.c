/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020f10();                         /* extern */
M2C_UNK func_02027c88();                    /* extern */
M2C_UNK func_02027d38();                 /* extern */
s32 func_02045e70();              /* extern */
extern void *data_0207f3e0;

void func_0205b3ac(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r1_2;
    void *var_r1;

    var_r1  = arg0;
    temp_r4 = M2C_FIELD(var_r1, s32 *, 0x74);
    temp_r5 = M2C_FIELD(var_r1, s32 *, 0x78);
    temp_r6 = M2C_FIELD(var_r1, s32 *, 0x70);
    if (var_r1 != NULL) {
        var_r1 += 0x1C;
    }
    func_02027d38(M2C_FIELD(data_0207f3e0, s32 *, 0x108), var_r1);
    temp_r0  = func_02020f10(0x78);
    var_r1_2 = temp_r0;
    if (var_r1_2 != 0) {
        var_r1_2 = func_02045e70(temp_r0, temp_r4, temp_r5, temp_r6);
    }
    if (var_r1_2 != 0) {
        var_r1_2 += 0x1C;
    }
    func_02027c88(M2C_FIELD(data_0207f3e0, s32 *, 0x108), var_r1_2);
}
