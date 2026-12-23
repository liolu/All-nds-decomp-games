/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02054330();                           /* extern */
M2C_UNK func_020639a0();                            /* extern */
void *func_02074ec8();                              /* extern */
M2C_UNK func_0207541c();            /* extern */
extern void *data_020afec8;

void func_0207685c(s32 arg0) {
    s32 var_r0_2;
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
    if ((8 & M2C_FIELD(temp_r4, s32 *, 0x100)) == 8) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 == 0) {
        func_020639a0();
    }
    func_0207541c(temp_r4, arg0, 0);
}
