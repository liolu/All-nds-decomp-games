/* compiler: 1.2/base */
#include "m2c.h"

void func_020227cc(void *arg0, s32 arg1, s32 arg2) {
    void *temp_lr;
    void *temp_r5;
    void *var_r3;

    var_r3 = M2C_FIELD(arg0, void **, 0x1C);
    switch (arg1) {                                 /* irregular */
        case 0:
            if (M2C_FIELD(var_r3, s32 *, 4) == -1) {
                return;
            }
            do {
                temp_lr                                               = M2C_FIELD(var_r3, void **, 4);
                M2C_FIELD(M2C_FIELD(var_r3, void **, 0), void **, 4)  = temp_lr;
                M2C_FIELD(M2C_FIELD(var_r3, void **, 4), void **, 0)  = (void *) M2C_FIELD(var_r3, void **, 0);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 4) = var_r3;
                M2C_FIELD(var_r3, void **, 0)                         = (void *) M2C_FIELD(arg0, void **, 0x10);
                M2C_FIELD(var_r3, void **, 4)                         = (void *) (arg0 + 0x10);
                M2C_FIELD(arg0, void **, 0x10)                        = var_r3;
                var_r3                                                = temp_lr;
            } while (M2C_FIELD(temp_lr, s32 *, 4) != -1);
            return;
        case 1:
            if (M2C_FIELD(var_r3, s32 *, 4) == -1) {
                return;
            }
            do {
                temp_r5 = M2C_FIELD(var_r3, void **, 4);
                if (M2C_FIELD(var_r3, u16 *, 0x2C) == arg2) {
                    M2C_FIELD(M2C_FIELD(var_r3, void **, 0), void **, 4)  = temp_r5;
                    M2C_FIELD(M2C_FIELD(var_r3, void **, 4), void **, 0)  = (void *) M2C_FIELD(var_r3, void **, 0);
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 4) = var_r3;
                    M2C_FIELD(var_r3, void **, 0)                         = (void *) M2C_FIELD(arg0, void **, 0x10);
                    M2C_FIELD(var_r3, void **, 4)                         = (void *) (arg0 + 0x10);
                    M2C_FIELD(arg0, void **, 0x10)                        = var_r3;
                }
                var_r3 = temp_r5;
            } while (M2C_FIELD(temp_r5, s32 *, 4) != -1);
            return;
    }
}
