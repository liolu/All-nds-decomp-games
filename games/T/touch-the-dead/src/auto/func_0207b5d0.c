/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02054330();                           /* extern */
M2C_UNK func_020604cc();          /* extern */
void *func_02074ec8();                              /* extern */
M2C_UNK func_0207541c();            /* extern */
s32 func_02079824();                        /* extern */
extern void *data_020afec8;

void func_0207b5d0(s32 arg0) {
    s32 sp0;
    s32 temp_r3;
    s32 temp_r7;
    s32 var_r0_2;
    void *temp_r4;
    void *temp_r6;
    void *var_r0;

    if (data_020afec8 == NULL) {
        var_r0 = func_02054330(0x10);
        if (var_r0 != NULL) {
            var_r0 = func_02074ec8();
        }
        data_020afec8 = var_r0;
    }
    temp_r6  = M2C_FIELD(data_020afec8, void **, 8);
    temp_r4  = M2C_FIELD(temp_r6, void **, 0x104);
    sp0      = func_02079824(arg0, 1);
    temp_r7  = func_02079824(arg0, 2);
    temp_r3  = func_02079824(arg0, 3);
    var_r0_2 = M2C_FIELD(temp_r4, s32 *, 0x28);
    if (var_r0_2 != 0) {
        var_r0_2 -= 4;
    }
    func_020604cc(var_r0_2, sp0, temp_r7, temp_r3);
    func_0207541c(temp_r6, arg0, 0);
}
