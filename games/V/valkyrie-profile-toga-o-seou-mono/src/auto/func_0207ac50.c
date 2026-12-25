/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020be0fc;

void func_0207ac50(void) {
    s32 var_ip;
    s8 var_lr;
    s32 var_r4;

    var_ip = 0;
    var_lr = 0;
    var_r4 = 0;
    switch (M2C_FIELD(M2C_FIELD(&data_020be0fc, void **, 0x24), u8 *, 0x4A)) {
        default:
            break;
        case 1:
            var_lr = 1;
            break;
        case 5:
            var_ip = 4;
            break;
        case 6:
            var_ip = 6;
            break;
        case 2:
            var_r4 = 1;
            var_ip = 2;
            break;
        case 4:
            var_r4 = 2;
            var_ip = 2;
            break;
        case 3:
            var_r4 = 3;
            var_ip = 2;
            break;
    }
    M2C_FIELD(M2C_FIELD(&data_020be0fc, void **, 0x28), s32 *, 0x4A68) = 0;
    M2C_FIELD(M2C_FIELD(&data_020be0fc, void **, 0x28), s32 *, 0x4A64) = var_ip;
    M2C_FIELD(M2C_FIELD(&data_020be0fc, void **, 0x24), s8 *, 0x52)    = var_lr;
    M2C_FIELD(M2C_FIELD(&data_020be0fc, void **, 0x20), s32 *, 0x84)   = var_r4;
    M2C_FIELD(M2C_FIELD(&data_020be0fc, void **, 0x20), s32 *, 0x88)   = 1;
}
