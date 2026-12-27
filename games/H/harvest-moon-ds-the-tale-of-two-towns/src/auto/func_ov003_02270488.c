/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02263300(); /* extern */
s32 func_ov003_022657d0();                       /* extern */
void *func_ov003_022657d8();            /* extern */
M2C_UNK func_ov003_0226594c();          /* extern */
M2C_UNK func_ov003_02269e44(); /* extern */
M2C_UNK func_ov003_02270444();       /* extern */
extern M2C_UNK data_ov003_022a9028;

void func_ov003_02270488(void **arg0, void *arg1) {
    s32 temp_r2;
    void *temp_r0;
    void *temp_r1;
    void *var_r0;
    void *var_r2;

    temp_r1 = *arg0;
    if (arg1 != NULL) {
        var_r2 = M2C_FIELD(temp_r1, void **, 0x5D8);
        if (var_r2 != NULL) {
            if (var_r2 == arg1) {
                M2C_FIELD(temp_r1, void **, 0x5D8) = (void *) M2C_FIELD(arg1, void **, 0x4C);
                goto block_11;
            }
            var_r0 = M2C_FIELD(var_r2, void **, 0x4C);
            if (var_r0 != arg1) {
            loop_7:
                if (var_r0 == NULL) {
                    func_ov003_02263300(1, 4, 1, &data_ov003_022a9028);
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
            if (func_ov003_022657d0(M2C_FIELD(arg1, s32 *, 0x3C)) != 0) {
                do {
                    temp_r0 = func_ov003_022657d8(M2C_FIELD(arg1, s32 *, 0x3C), 0);
                    temp_r2 = M2C_FIELD(temp_r0, s32 *, 0x10);
                    if (temp_r2 < 0x64) {
                        func_ov003_02269e44(arg0, M2C_FIELD(arg1, s32 *, 0x10), temp_r2,
                                            M2C_FIELD(temp_r0, s32 *, 0) + M2C_FIELD(temp_r0, s32 *, 0x14));
                    }
                    func_ov003_0226594c(M2C_FIELD(arg1, s32 *, 0x3C), 0);
                } while (func_ov003_022657d0(M2C_FIELD(arg1, s32 *, 0x3C)) != 0);
            }
            func_ov003_02270444(arg0, arg1);
        }
    }
}
