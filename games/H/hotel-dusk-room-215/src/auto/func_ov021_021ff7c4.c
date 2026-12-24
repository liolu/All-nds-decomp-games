#include "m2c.h"

s32 func_ov021_021ff91c();
void func_020282a4();
void func_0204d46c();
extern M2C_UNK data_020ff87c;

s32 func_ov021_021ff7c4(void *arg0) {
    s32 var_r4;
    void *var_r2;
    void *var_r2_2;
    void *var_r2_3;

    var_r4 = 0;
    if (M2C_FIELD(arg0, s16 *, 0x310) == 1) {
        var_r2 = arg0;
        if (arg0 != 0) {
            var_r2 = arg0 + 0x2A8;
        }
        M2C_FIELD(&data_020ff87c, void **, 0x5CC) = var_r2;
        if (func_ov021_021ff91c((s32) arg0, (s32) M2C_FIELD(arg0, s16 *, 0x310)) != 0) {
            func_020282a4(M2C_FIELD(arg0, s32 *, 0x2B8), 0xD, 3);
        } else {
            func_020282a4(M2C_FIELD(arg0, s32 *, 0x2B8), 0xD, 1);
        }
        var_r4                        = 1;
        M2C_FIELD(arg0, s16 *, 0x312) = 1;
        func_0204d46c((s32) &data_020ff87c, 1);
    } else if (M2C_FIELD(arg0, s16 *, 0x310) == 2) {
        var_r2_2 = arg0;
        if (arg0 != 0) {
            var_r2_2 = arg0 + 0x2A8;
        }
        M2C_FIELD(&data_020ff87c, void **, 0x5CC) = var_r2_2;
        if (func_ov021_021ff91c((s32) arg0, (s32) M2C_FIELD(arg0, s16 *, 0x310)) != 0) {
            func_020282a4(M2C_FIELD(arg0, s32 *, 0x2B8), 0xD, 4);
        } else {
            func_020282a4(M2C_FIELD(arg0, s32 *, 0x2B8), 0xD, 2);
        }
        var_r4                        = 1;
        M2C_FIELD(arg0, s16 *, 0x312) = 1;
        func_0204d46c((s32) &data_020ff87c, 1);
    } else if (M2C_FIELD(arg0, s16 *, 0x310) == 3) {
        var_r2_3 = arg0;
        if (arg0 != 0) {
            var_r2_3 = arg0 + 0x2A8;
        }
        M2C_FIELD(&data_020ff87c, void **, 0x5CC) = var_r2_3;
        func_ov021_021ff91c((s32) arg0, (s32) M2C_FIELD(arg0, s16 *, 0x310));
        func_020282a4(M2C_FIELD(arg0, s32 *, 0x2B8), 0xD, 7);
        var_r4                        = 1;
        M2C_FIELD(arg0, s16 *, 0x312) = 1;
        func_0204d46c((s32) &data_020ff87c, 1);
    }
    M2C_FIELD(arg0, s16 *, 0x310) = 0;
    return var_r4;
}
