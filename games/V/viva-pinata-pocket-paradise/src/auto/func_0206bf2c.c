/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ffbd18();                      /* extern */
M2C_UNK func_020153f0();                      /* extern */
M2C_UNK func_0201543c();                 /* extern */
s32 func_020222c8();                                /* extern */
void *func_0207752c();                 /* extern */
extern s32 data_027e00d0;

void func_0206bf2c(s32 arg0) {
    s32 var_r0;
    void *var_r4;

    if (func_020222c8() >= 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r4 = func_0207752c(data_027e00d0, 0x2E, 0);
        if (var_r4 != NULL) {
            do {
                if (arg0 == M2C_FIELD(var_r4, s32 *, 0x130)) {
                    func_0201543c(var_r4, 1);
                    func_020153f0(var_r4);
                }
                var_r4 = func_01ffbd18(data_027e00d0, 0);
            } while (var_r4 != NULL);
        }
    }
}
