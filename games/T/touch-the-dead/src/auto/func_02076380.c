/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02052e98();                              /* extern */
M2C_UNK func_02053028();       /* extern */
void *func_02054330();                           /* extern */
s32 func_0206cdfc();                             /* extern */
void *func_02074ec8();                              /* extern */
M2C_UNK func_0207541c();            /* extern */
s32 func_020756c4();                        /* extern */
extern void *data_020afb00;
extern void *data_020afec8;

void func_02076380(s32 arg0) {
    s32 temp_r7;
    s32 var_r0_2;
    s32 var_r6;
    void *temp_r4;
    void *var_r0;
    void *var_r0_3;

    var_r6 = 0x80;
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
    if (var_r0_2 != 0) {
        func_0207541c(temp_r4, arg0, 1);
        return;
    }
    temp_r7 = func_020756c4(arg0, 1);
    if (func_0206cdfc(arg0) == 2) {
        var_r6 = func_020756c4(arg0, 2);
    }
    if (data_020afb00 == NULL) {
        var_r0_3 = func_02054330(0x4E08);
        if (var_r0_3 != NULL) {
            var_r0_3 = func_02052e98();
        }
        data_020afb00 = var_r0_3;
    }
    func_02053028(data_020afb00, temp_r7, 0, var_r6);
    func_0207541c(temp_r4, arg0, 0);
}
