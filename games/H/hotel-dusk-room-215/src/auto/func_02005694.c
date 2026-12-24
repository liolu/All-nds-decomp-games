#include "m2c.h"

M2C_UNK func_0209a0d0();                   /* extern */
extern M2C_UNK data_020e73b8;
extern M2C_UNK data_020e73e0;

void *func_02005694(void **arg0, s32 arg1) {
    void *temp_ip;
    void *temp_lr;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *var_r0;

    var_r0 = *arg0;
loop_1:
    if (M2C_FIELD(var_r0, s32 *, 0) != arg1) {
        var_r0 = M2C_FIELD(var_r0, void **, 0x14);
        if (var_r0 != NULL) {
            goto loop_1;
        }
    }
    if (var_r0 == NULL) {
        func_0209a0d0(&data_020e73b8);
        return NULL;
    }
    if (M2C_FIELD(var_r0, s32 *, 8) != 0xA5) {
        func_0209a0d0(&data_020e73e0);
        return NULL;
    }
    M2C_FIELD(var_r0, s32 *, 0x18) = 0;
    M2C_FIELD(var_r0, s32 *, 8)    = 0xCD;
    M2C_FIELD(var_r0, s32 *, 0xC)  = 0;
    temp_r2                        = M2C_FIELD(var_r0, void **, 0x10);
    if ((temp_r2 != NULL) && (M2C_FIELD(temp_r2, s32 *, 0x18) == 0)) {
        temp_r1 = M2C_FIELD(var_r0, void **, 0x14);
        temp_lr = var_r0;
        if (temp_r1 != NULL) {
            M2C_FIELD(temp_r1, void **, 0x10) = temp_r2;
        }
        M2C_FIELD(M2C_FIELD(var_r0, void **, 0x10), void **, 0x14) = (void *) M2C_FIELD(var_r0, void **, 0x14);
        temp_ip                                                    = M2C_FIELD(var_r0, void **, 0x10);
        M2C_FIELD(temp_ip, s32 *, 4)    = (s32) (M2C_FIELD(temp_ip, s32 *, 4) + M2C_FIELD(var_r0, s32 *, 4));
        M2C_FIELD(var_r0, s32 *, 4)     = 0;
        var_r0                          = M2C_FIELD(var_r0, void **, 0x10);
        M2C_FIELD(temp_lr, s32 *, 0)    = 0;
        M2C_FIELD(temp_lr, s32 *, 0x10) = 0;
        M2C_FIELD(temp_lr, s32 *, 0x14) = 0;
    }
    temp_r2_2 = M2C_FIELD(var_r0, void **, 0x14);
    if ((temp_r2_2 != NULL) && (M2C_FIELD(temp_r2_2, s32 *, 0x18) == 0)) {
        temp_r1_2 = M2C_FIELD(temp_r2_2, void **, 0x14);
        if (temp_r1_2 != NULL) {
            M2C_FIELD(temp_r1_2, void **, 0x10) = var_r0;
        }
        M2C_FIELD(var_r0, s32 *, 4) =
            (s32) (M2C_FIELD(var_r0, s32 *, 4) + M2C_FIELD(M2C_FIELD(var_r0, void **, 0x14), s32 *, 4));
        M2C_FIELD(M2C_FIELD(var_r0, void **, 0x14), s32 *, 4) = 0;
        temp_r2_3                                             = M2C_FIELD(var_r0, void **, 0x14);
        M2C_FIELD(var_r0, void **, 0x14)                      = (void *) M2C_FIELD(temp_r2_3, void **, 0x14);
        M2C_FIELD(temp_r2_3, s32 *, 0)                        = 0;
        M2C_FIELD(temp_r2_3, s32 *, 0x10)                     = 0;
        M2C_FIELD(temp_r2_3, void **, 0x14)                   = NULL;
    }
    return M2C_FIELD(var_r0, void **, 0x14);
}
