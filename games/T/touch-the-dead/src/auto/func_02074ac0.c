/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02054330();                           /* extern */
s32 func_02074aa8();                        /* extern */
void *func_02074ec8();                              /* extern */
M2C_UNK func_0207541c();            /* extern */
extern void *data_020afec8;

void func_02074ac0(s32 arg0) {
    s32 temp_r0;
    s32 var_r1;
    void *temp_r4;
    void *var_r0;

    if (data_020afec8 == NULL) {
        var_r0 = func_02054330(0x10);
        if (var_r0 != NULL) {
            var_r0 = func_02074ec8();
        }
        data_020afec8 = var_r0;
    }
    temp_r4 = M2C_FIELD(data_020afec8, void **, 8);
    temp_r0 = func_02074aa8(arg0, -1);
    if ((8 & M2C_FIELD(temp_r4, s32 *, 0x100)) == 8) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        M2C_FIELD(temp_r4, s32 *, 0xFC)  = temp_r0;
        M2C_FIELD(temp_r4, s32 *, 0x10C) = 0;
    }
    func_0207541c(temp_r4, arg0, 0);
}
