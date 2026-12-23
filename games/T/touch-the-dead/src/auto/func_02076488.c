/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02052e98();                              /* extern */
M2C_UNK func_020530b4();            /* extern */
void *func_02054330();                           /* extern */
void *func_02074ec8();                              /* extern */
M2C_UNK func_0207541c();               /* extern */
s32 func_020756c4();                        /* extern */
extern void *data_020afb00;
extern void *data_020afec8;

void func_02076488(s32 arg0) {
    s32 sp4;
    s32 sp0;
    s32 var_r5;
    s32 var_r6;
    void *var_r0;
    void *var_r0_2;

    sp0 = arg0;
    if (data_020afec8 == NULL) {
        var_r0 = func_02054330(0x10);
        if (var_r0 != NULL) {
            var_r0 = func_02074ec8();
        }
        data_020afec8 = var_r0;
    }
    sp4    = M2C_FIELD(data_020afec8, s32 *, 8);
    var_r6 = func_020756c4(sp0, 1);
    if (var_r6 > 0x80) {
        var_r6 = 0x80;
    } else if (var_r6 < 0) {
        var_r6 = 0;
    }
    var_r5 = 0;
    do {
        if (data_020afb00 == NULL) {
            var_r0_2 = func_02054330(0x4E08);
            if (var_r0_2 != NULL) {
                var_r0_2 = func_02052e98();
            }
            data_020afb00 = var_r0_2;
        }
        func_020530b4(data_020afb00, var_r5, var_r6);
        var_r5 += 1;
    } while (var_r5 < 6);
    func_0207541c(sp4, sp0, 0);
}
