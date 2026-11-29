/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02023580(M2C_UNK *, M2C_UNK *, M2C_UNK, s32); /* extern */
M2C_UNK func_ov123_02075da8(s32, M2C_UNK);          /* extern */
void *func_ov123_02076020(s32, M2C_UNK);            /* extern */
s32 func_ov123_02076090(s32);                       /* extern */
M2C_UNK func_ov123_02078b84(void **, s32, s32, s32); /* extern */
M2C_UNK func_ov123_0207ea04(void **, void *);       /* extern */
M2C_UNK func_ov123_020823f4(void **, M2C_UNK *);    /* extern */
extern M2C_UNK data_ov123_020d63e8;
extern M2C_UNK data_ov123_020d63f8;
extern M2C_UNK data_ov123_020d64fc;
extern M2C_UNK data_ov123_020d6500;

void func_ov123_0207e8f0(void **arg0, void *arg1) {
    s32 temp_r2;
    void *temp_r0;
    void *temp_r6;
    void *var_r0;
    void *var_r1;

    temp_r6 = *arg0;
    if (arg1 == NULL) {
        func_02023580(&data_ov123_020d63e8, &data_ov123_020d63f8, 0, 0x213);
    }
    var_r1 = M2C_FIELD(temp_r6, void **, 0x434);
    if (var_r1 == arg1) {
        M2C_FIELD(temp_r6, void **, 0x434) = (void *) M2C_FIELD(arg1, void **, 0x3C);
        goto block_9;
    }
    var_r0 = M2C_FIELD(var_r1, void **, 0x3C);
    if (var_r0 != arg1) {
    loop_5:
        if (var_r0 == NULL) {
            func_02023580(&data_ov123_020d64fc, &data_ov123_020d63f8, 0, 0x225);
            func_ov123_020823f4(arg0, &data_ov123_020d6500);
            return;
        }
        var_r1 = var_r0;
        var_r0 = M2C_FIELD(var_r0, void **, 0x3C);
        if (var_r0 == arg1) {
            goto block_8;
        }
        goto loop_5;
    }
block_8:
    M2C_FIELD(var_r1, void **, 0x3C) = (void *) M2C_FIELD(arg1, void **, 0x3C);
block_9:
    if (func_ov123_02076090(M2C_FIELD(arg1, s32 *, 0x38)) != 0) {
        do {
            temp_r0 = func_ov123_02076020(M2C_FIELD(arg1, s32 *, 0x38), 0);
            temp_r2 = M2C_FIELD(temp_r0, s32 *, 0x10);
            if (temp_r2 < 0x64) {
                func_ov123_02078b84(arg0, M2C_FIELD(arg1, s32 *, 0xC), temp_r2,
                                    M2C_FIELD(temp_r0, s32 *, 0) + M2C_FIELD(temp_r0, s32 *, 0x14));
            }
            func_ov123_02075da8(M2C_FIELD(arg1, s32 *, 0x38), 0);
        } while (func_ov123_02076090(M2C_FIELD(arg1, s32 *, 0x38)) != 0);
    }
    func_ov123_0207ea04(arg0, arg1);
}
