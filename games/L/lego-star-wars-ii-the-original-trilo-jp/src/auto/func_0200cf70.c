/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020036c8();                      /* extern */
M2C_UNK func_0200e37c();                            /* extern */
M2C_UNK func_0205da90();                      /* extern */
extern M2C_UNK data_020fd418;

void *func_0200cf70(void *arg0) {
    void **var_r1;
    void **var_r1_2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *var_r2;
    void *var_r2_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd418;
    func_0200e37c();
    temp_r1 = M2C_FIELD(arg0, void **, 0x80C);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = (s32) (M2C_FIELD(temp_r1, s32 *, 8) | 2);
    }
    temp_r1_2 = M2C_FIELD(arg0, void **, 0x810);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r1_2, s32 *, 8) | 2);
    }
    temp_r1_3 = M2C_FIELD(arg0, void **, 0x814);
    if (temp_r1_3 != NULL) {
        M2C_FIELD(temp_r1_3, s32 *, 8) = (s32) (M2C_FIELD(temp_r1_3, s32 *, 8) | 2);
    }
    var_r1 = M2C_FIELD(arg0, void ***, 0x824);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x824;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x828);
    }
    var_r1_2 = M2C_FIELD(arg0, void ***, 0x81C);
    if (var_r1_2 != NULL) {
        var_r2_2  = *var_r1_2;
        temp_r0_2 = arg0 + 0x81C;
        if (var_r2_2 != temp_r0_2) {
            do {
                var_r1_2 = var_r2_2 + 4;
                var_r2_2 = M2C_FIELD(var_r2_2, void **, 4);
            } while (var_r2_2 != temp_r0_2);
        }
        *var_r1_2 = M2C_FIELD(arg0, void **, 0x820);
    }
    func_020036c8(arg0);
    func_0205da90(arg0);
    return arg0;
}
