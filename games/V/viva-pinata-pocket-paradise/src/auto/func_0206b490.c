/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ffbd18();                      /* extern */
s32 func_0206acbc();                                /* extern */
void *func_0207752c();                 /* extern */
extern s32 data_027e00d0;

void func_0206b490(void) {
    s32 temp_r1;
    void *var_r0;

    if (func_0206acbc() < 2) {
        var_r0 = func_0207752c(data_027e00d0, 0x33, 0);
        if (var_r0 != NULL) {
            do {
                temp_r1 = M2C_FIELD(var_r0, s32 *, 0x130);
                if ((temp_r1 >= 0x7A) && (temp_r1 <= 0x7F) && (M2C_FIELD(var_r0, s32 *, 0x30) == 0)) {
                    M2C_FIELD(M2C_FIELD(var_r0, void **, 0), M2C_UNK(**)(void *, s32, s32), 0x38)(var_r0, 0xE, 0);
                }
                var_r0 = func_01ffbd18(data_027e00d0, 0);
            } while (var_r0 != NULL);
        }
    }
}
