/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02054330();                           /* extern */
void *func_02074ec8();                              /* extern */
M2C_UNK func_020753c0();                         /* extern */
M2C_UNK func_0207541c();               /* extern */
extern void *data_020afec8;

void func_02074b24(s32 arg0) {
    s32 temp_r5;
    void *var_r0;

    if (data_020afec8 == NULL) {
        var_r0 = func_02054330(0x10);
        if (var_r0 != NULL) {
            var_r0 = func_02074ec8();
        }
        data_020afec8 = var_r0;
    }
    temp_r5 = M2C_FIELD(data_020afec8, s32 *, 8);
    func_020753c0(temp_r5);
    func_0207541c(temp_r5, arg0, 0);
}
