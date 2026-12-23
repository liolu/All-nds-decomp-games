/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02052e98();                              /* extern */
M2C_UNK func_0205334c();                      /* extern */
void *func_02054330();                           /* extern */
void *func_02074ec8();                              /* extern */
M2C_UNK func_0207541c();               /* extern */
extern void *data_020afb00;
extern void *data_020afec8;

void func_02076428(s32 arg0) {
    s32 temp_r4;
    void *var_r0;
    void *var_r0_2;

    if (data_020afec8 == NULL) {
        var_r0 = func_02054330(0x10);
        if (var_r0 != NULL) {
            var_r0 = func_02074ec8();
        }
        data_020afec8 = var_r0;
    }
    temp_r4 = M2C_FIELD(data_020afec8, s32 *, 8);
    if (data_020afb00 == NULL) {
        var_r0_2 = func_02054330(0x4E08);
        if (var_r0_2 != NULL) {
            var_r0_2 = func_02052e98();
        }
        data_020afb00 = var_r0_2;
    }
    func_0205334c(data_020afb00);
    func_0207541c(temp_r4, arg0, 0);
}
