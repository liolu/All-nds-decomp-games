/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ffbd18();                      /* extern */
void *func_0207752c();                 /* extern */
extern s32 data_027e00d0;

void func_0206bcd0(void) {
    void *var_r0;

    var_r0 = func_0207752c(data_027e00d0, 0x2F, 0);
    if (var_r0 != NULL) {
        do {
            M2C_FIELD(var_r0, s32 *, 0x1F4) = (s32) (M2C_FIELD(var_r0, s32 *, 0x1F4) & ~0x10);
            var_r0                          = func_01ffbd18(data_027e00d0, 0);
        } while (var_r0 != NULL);
    }
}
