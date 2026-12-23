/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ffbd18();                      /* extern */
M2C_UNK func_0200e39c();                 /* extern */
M2C_UNK func_0200e4cc();                    /* extern */
s32 func_0201a5b4();                          /* extern */
s32 func_020222c8();                                /* extern */
void *func_0207752c();                 /* extern */
extern s32 data_027e00d0;

void func_0200e4ec(s32 arg0, s32 arg1) {
    void *var_r4;

    if (func_020222c8() != 0) {
        var_r4 = func_0207752c(data_027e00d0, 0x2E, 0);
        if (var_r4 != NULL) {
            do {
                if ((M2C_FIELD(var_r4, s32 *, 0x130) == arg0) && (func_0201a5b4(var_r4) != 0)) {
                    func_0200e39c(var_r4, arg1);
                }
                var_r4 = func_01ffbd18(data_027e00d0, 0);
            } while (var_r4 != NULL);
        }
    }
    func_0200e4cc(arg0, arg1);
}
