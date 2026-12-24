/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b90();                             /* extern */
void *func_02110b94();                      /* extern */
M2C_UNK func_02110c70();                    /* extern */
M2C_UNK func_02114660();      /* extern */
M2C_UNK func_02118d34();             /* extern */
M2C_UNK func_02143468(); /* extern */
extern M2C_UNK data_0216e664;
extern M2C_UNK data_0216e728;
extern M2C_UNK data_0216e72c;

void func_02118d64(void **arg0, void *arg1) {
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
                func_02143468(&data_0216e728, &data_0216e72c, &data_0216e664, 0x299);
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
        if (func_02110b90(M2C_FIELD(arg1, s32 *, 0x3C)) != 0) {
            do {
                temp_r0   = func_02110b94(M2C_FIELD(arg1, s32 *, 0x3C), 0);
                temp_r2_2 = M2C_FIELD(temp_r0, s32 *, 0x10);
                if (temp_r2_2 < 0x64) {
                    func_02114660(arg0, M2C_FIELD(arg1, s32 *, 0x10), temp_r2_2,
                                  M2C_FIELD(temp_r0, s32 *, 0) + M2C_FIELD(temp_r0, s32 *, 0x14));
                }
                func_02110c70(M2C_FIELD(arg1, s32 *, 0x3C), 0);
            } while (func_02110b90(M2C_FIELD(arg1, s32 *, 0x3C)) != 0);
        }
        func_02118d34(arg0, arg1);
    }
}
