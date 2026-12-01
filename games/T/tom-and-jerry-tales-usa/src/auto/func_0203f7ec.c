#include "m2c.h"

M2C_UNK NNS_SndArcStrmMoveVolume(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK data_020ba3c8;
extern M2C_UNK data_020ba3cc;
extern M2C_UNK data_020ba3d0;
extern M2C_UNK data_020ba3dc;

void func_0203f7ec(M2C_UNK *arg0, u32 arg1, u32 arg2) {
    M2C_UNK *temp_r3;
    M2C_UNK *var_r0;

    var_r0  = arg0;
    temp_r3 = var_r0;
    switch (arg1) {
        default:
            break;
        case 0:
            var_r0 = &data_020ba3dc;
            break;
        case 1:
            var_r0 = &data_020ba3c8;
            break;
        case 2:
            var_r0 = &data_020ba3cc;
            break;
        case 3:
            var_r0 = &data_020ba3d0;
            break;
    }
    NNS_SndArcStrmMoveVolume(var_r0, temp_r3, arg2);
}
