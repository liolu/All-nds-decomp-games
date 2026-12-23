/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02027654();                      /* extern */
M2C_UNK func_02039f48();                 /* extern */
s32 func_02039f54();                     /* extern */
M2C_UNK func_0203c848();                 /* extern */
s32 func_0203fe58();                /* extern */
s32 func_0206ab28();                             /* extern */

void func_0203fdb4(void *arg0) {
    s32 temp_r0;
    s32 var_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x10C), u8 *, 9) != 0) {
        func_02027654(temp_r4 + 0x110);
        func_02039f48(arg0, 0);
        return;
    }
    if (func_02039f54(arg0, 1) != 0) {
        temp_r0 = func_0206ab28(0x28);
        var_r1  = temp_r0;
        if (var_r1 != 0) {
            var_r1 = func_0203fe58(temp_r0, temp_r4, M2C_FIELD(arg0, s32 *, 0x10));
        }
        func_0203c848(arg0, var_r1);
    }
}
