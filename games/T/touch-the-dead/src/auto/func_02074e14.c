/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02054330();                           /* extern */
void *func_02074ec8();                              /* extern */
extern void *data_020afec8;

void func_02074e14(s32 arg0, s32 *arg1) {
    s32 var_r0_2;
    void *temp_r0;
    void *temp_r3;
    void *var_r0;
    void *var_r0_3;
    void *var_r0_4;

    if (*arg1 == 1) {
        if (data_020afec8 == NULL) {
            var_r0 = func_02054330(0x10);
            if (var_r0 != NULL) {
                var_r0 = func_02074ec8();
            }
            data_020afec8 = var_r0;
        }
        if ((2 & M2C_FIELD(M2C_FIELD(data_020afec8, void **, 8), s32 *, 0x100)) == 2) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 != 0) {
            if (data_020afec8 == NULL) {
                var_r0_3 = func_02054330(0x10);
                if (var_r0_3 != NULL) {
                    var_r0_3 = func_02074ec8();
                }
                data_020afec8 = var_r0_3;
            }
            temp_r3                          = M2C_FIELD(data_020afec8, void **, 8);
            M2C_FIELD(temp_r3, s32 *, 0x100) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x100) & ~2);
            return;
        }
        if (data_020afec8 == NULL) {
            var_r0_4 = func_02054330(0x10);
            if (var_r0_4 != NULL) {
                var_r0_4 = func_02074ec8();
            }
            data_020afec8 = var_r0_4;
        }
        temp_r0                          = M2C_FIELD(data_020afec8, void **, 8);
        M2C_FIELD(temp_r0, s32 *, 0x104) = 0;
        if (M2C_FIELD(temp_r0, s32 *, 0x104) == 0) {
            M2C_FIELD(temp_r0, s32 *, 0x100) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x100) & ~4);
            return;
        }
        M2C_FIELD(temp_r0, s32 *, 0x100) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x100) | 4);
    }
}
