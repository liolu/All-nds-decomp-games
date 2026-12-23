/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee98c();                             /* extern */
void *func_020ee990();                      /* extern */
M2C_UNK func_020eea6c();                    /* extern */
M2C_UNK func_020f245c();      /* extern */
M2C_UNK func_020f6b30();             /* extern */
M2C_UNK func_02121af0(); /* extern */
extern M2C_UNK data_02150c8c;
extern M2C_UNK data_02150d50;
extern M2C_UNK data_02150d54;

void func_020f6b60(void **arg0, void *arg1) {
    s32 temp_r2_2;
    void *temp_r0;
    void *temp_r2;
    void *var_r0;
    void *var_r1;

    temp_r2 = *arg0;
    if ((arg1 != NULL) && (var_r1 = M2C_FIELD(temp_r2, void **, 0x5D4), (var_r1 != NULL))) {
        if (var_r1 == arg1) {
            M2C_FIELD(temp_r2, void **, 0x5D4) = (void *) M2C_FIELD(arg1, void **, 0x4C);
            goto block_9;
        }
        var_r0 = M2C_FIELD(var_r1, void **, 0x4C);
        if (var_r0 != arg1) {
        loop_5:
            if (var_r0 == NULL) {
                func_02121af0(&data_02150d50, &data_02150d54, &data_02150c8c, 0x299);
                return;
            }
            var_r1 = var_r0;
            var_r0 = M2C_FIELD(var_r0, void **, 0x4C);
            if (var_r0 == arg1) {
                goto block_8;
            }
            goto loop_5;
        }
    block_8:
        M2C_FIELD(var_r1, void **, 0x4C) = (void *) M2C_FIELD(arg1, void **, 0x4C);
    block_9:
        if (func_020ee98c(M2C_FIELD(arg1, s32 *, 0x3C)) != 0) {
            do {
                temp_r0   = func_020ee990(M2C_FIELD(arg1, s32 *, 0x3C), 0);
                temp_r2_2 = M2C_FIELD(temp_r0, s32 *, 0x10);
                if (temp_r2_2 < 0x64) {
                    func_020f245c(arg0, M2C_FIELD(arg1, s32 *, 0x10), temp_r2_2,
                                  M2C_FIELD(temp_r0, s32 *, 0) + M2C_FIELD(temp_r0, s32 *, 0x14));
                }
                func_020eea6c(M2C_FIELD(arg1, s32 *, 0x3C), 0);
            } while (func_020ee98c(M2C_FIELD(arg1, s32 *, 0x3C)) != 0);
        }
        func_020f6b30(arg0, arg1);
    }
}
