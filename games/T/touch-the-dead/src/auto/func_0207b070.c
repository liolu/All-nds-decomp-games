/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02054330();                           /* extern */
void *func_02074ec8();                              /* extern */
M2C_UNK func_0207541c();            /* extern */
M2C_UNK func_0207baa8();                         /* extern */
extern void *data_020afec8;

void func_0207b070(s32 arg0) {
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
    func_0207baa8(M2C_FIELD(temp_r4, s32 *, 0x104));
    func_0207541c(temp_r4, arg0, 0);
}
