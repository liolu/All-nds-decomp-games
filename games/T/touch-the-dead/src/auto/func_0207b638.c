/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02054330();                           /* extern */
void *func_02074ec8();                              /* extern */
M2C_UNK func_02075490();            /* extern */
s32 func_02079824();                        /* extern */
s32 func_0207b16c();                        /* extern */
M2C_UNK func_0207be98(); /* extern */
extern void *data_020afec8;

void func_0207b638(s32 arg0) {
    s32 temp_r6;
    s32 temp_r7;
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
    temp_r6 = M2C_FIELD(temp_r4, s32 *, 0x104);
    temp_r7 = func_0207b16c(arg0, 1);
    func_0207be98(temp_r6, arg0, temp_r4, temp_r7, func_02079824(arg0, 2), 0);
    func_02075490(temp_r4, arg0, 0);
}
