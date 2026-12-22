#include "m2c.h"

M2C_UNK func_020377c4();                      /* extern */
M2C_UNK func_020496b8();                         /* extern */
M2C_UNK func_020496cc();                /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fe9b0;
extern M2C_UNK data_020fea00;
extern M2C_UNK data_020fea4c;

void func_020543e8(void **arg0, void *arg1) {
    s32 temp_r0;
    void *temp_r2;
    void *temp_r5;

    temp_r2 = *arg0;
    if (M2C_FIELD(arg1, s32 *, 0) == 3) {
        temp_r5                          = M2C_FIELD(arg1, void **, 4);
        temp_r0                          = M2C_FIELD(temp_r2, s32 *, 0x210) - 1;
        M2C_FIELD(temp_r2, s32 *, 0x210) = temp_r0;
        if (temp_r0 < 0) {
            func_020640a8(&data_020fea4c, &data_020fea00, &data_020fe9b0, 0xB6);
        }
        func_020496cc(M2C_FIELD(temp_r5, s32 *, 4), 2);
        func_020496b8(M2C_FIELD(temp_r5, s32 *, 4));
        func_020377c4(M2C_FIELD(temp_r5, void **, 0x18));
        M2C_FIELD(temp_r5, void **, 0x18) = NULL;
        func_020377c4(M2C_FIELD(temp_r5, void **, 8));
        M2C_FIELD(temp_r5, void **, 8) = NULL;
    }
    func_020377c4(M2C_FIELD(arg1, void **, 4));
    M2C_FIELD(arg1, void **, 4) = NULL;
    func_020377c4(arg1);
}
