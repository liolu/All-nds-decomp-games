#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
s32 func_ov008_021ce020();                       /* extern */
void *func_ov008_021ce028();            /* extern */
M2C_UNK func_ov008_021ce19c();          /* extern */
M2C_UNK func_ov008_021dc3f0(); /* extern */
M2C_UNK func_ov008_021e2c88();       /* extern */
extern M2C_UNK data_ov008_021f93c0;
extern M2C_UNK data_ov008_021f9484;
extern M2C_UNK data_ov008_021f9488;

void func_ov008_021e2cd4(void **arg0, void *arg1) {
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
                    func_0202e148(&data_ov008_021f9484, &data_ov008_021f9488, &data_ov008_021f93c0, 0x299);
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
            if (func_ov008_021ce020(M2C_FIELD(arg1, s32 *, 0x3C)) != 0) {
                do {
                    temp_r0 = func_ov008_021ce028(M2C_FIELD(arg1, s32 *, 0x3C), 0);
                    temp_r2 = M2C_FIELD(temp_r0, s32 *, 0x10);
                    if (temp_r2 < 0x64) {
                        func_ov008_021dc3f0(arg0, M2C_FIELD(arg1, s32 *, 0x10), temp_r2,
                                            M2C_FIELD(temp_r0, s32 *, 0) + M2C_FIELD(temp_r0, s32 *, 0x14));
                    }
                    func_ov008_021ce19c(M2C_FIELD(arg1, s32 *, 0x3C), 0);
                } while (func_ov008_021ce020(M2C_FIELD(arg1, s32 *, 0x3C)) != 0);
            }
            func_ov008_021e2c88(arg0, arg1);
        }
    }
}
