#include "m2c.h"

s32 func_0204f800();                             /* extern */
void *func_0204f808();                  /* extern */
M2C_UNK func_0204f97c();                /* extern */
M2C_UNK func_0205ffb4();      /* extern */
M2C_UNK func_02066350();             /* extern */

void func_0206639c(void **arg0, void *arg1) {
    s32 temp_r2;
    void *temp_r0;
    void *temp_r1;
    void *var_r0;
    void *var_r2;

    temp_r1 = *arg0;
    if (arg1 != NULL) {
        var_r2 = M2C_FIELD(temp_r1, void **, 0x5D4);
        if (var_r2 != NULL) {
            if (var_r2 == arg1) {
                M2C_FIELD(temp_r1, void **, 0x5D4) = (void *) M2C_FIELD(arg1, void **, 0x4C);
                goto block_11;
            }
            var_r0 = M2C_FIELD(var_r2, void **, 0x4C);
            if (var_r0 != arg1) {
            loop_7:
                if (var_r0 == NULL) {
                    return;
                }
                var_r2 = var_r0;
                var_r0 = M2C_FIELD(var_r0, void **, 0x4C);
                if (var_r0 == arg1) {
                    goto block_10;
                }
                goto loop_7;
            }
        block_10:
            M2C_FIELD(var_r2, void **, 0x4C) = (void *) M2C_FIELD(arg1, void **, 0x4C);
        block_11:
            if (func_0204f800(M2C_FIELD(arg1, s32 *, 0x3C)) != 0) {
                do {
                    temp_r0 = func_0204f808(M2C_FIELD(arg1, s32 *, 0x3C), 0);
                    temp_r2 = M2C_FIELD(temp_r0, s32 *, 0x10);
                    if (temp_r2 < 0x64) {
                        func_0205ffb4(arg0, M2C_FIELD(arg1, s32 *, 0x10), temp_r2,
                                      M2C_FIELD(temp_r0, s32 *, 0) + M2C_FIELD(temp_r0, s32 *, 0x14));
                    }
                    func_0204f97c(M2C_FIELD(arg1, s32 *, 0x3C), 0);
                } while (func_0204f800(M2C_FIELD(arg1, s32 *, 0x3C)) != 0);
            }
            func_02066350(arg0, arg1);
        }
    }
}
