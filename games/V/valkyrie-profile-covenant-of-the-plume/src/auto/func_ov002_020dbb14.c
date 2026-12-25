/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u16 data_ov002_020f0828[];
extern M2C_UNK data_ov002_020f08cc;
extern M2C_UNK data_ov002_020f0ae0;
extern M2C_UNK data_ov002_020f0bc8;
extern M2C_UNK data_ov002_020f0cb0;
extern M2C_UNK data_ov002_020f0d98;
extern M2C_UNK data_ov002_020f0ea0;

M2C_UNK *func_ov002_020dbb14(u32 arg0, u32 arg1) {
    s32 temp_lr;
    u32 var_r0;
    u8 *var_r2;
    u16 var_r4;
    s32 var_r5;

    var_r0 = arg0;
    var_r2 = NULL;
    if (var_r0 == 0) {
        return NULL;
    }
    var_r4 = 0;
    var_r5 = 0;
loop_3:
    if (((u32) data_ov002_020f0828[var_r5 * 2] > var_r0) || (var_r0 >= (u32) ((struct {
                                                                           u8 p[2];
                                                                           struct {
                                                                               u16 v;
                                                                               u8 q[2];
                                                                           } e[1];
                                                                       } *) (data_ov002_020f0828))
                                                                           ->e[var_r5]
                                                                           .v)) {
        var_r5 += 1;
        if (var_r5 < 3) {
            goto loop_3;
        }
    }
    if (var_r5 != 3) {
        var_r4 = var_r5 + 1;
    }
    switch (arg1) {
        default:
        /* fallthrough */
        case 0:
            if (var_r4 == 1) {
                var_r2 = &data_ov002_020f0d98;
            } else if (var_r4 == 2) {
                var_r2 = &data_ov002_020f08cc;
            } else {
                var_r2 = &data_ov002_020f0ea0;
            }
            break;
        case 1:
            if (var_r4 != 0) {
                var_r0 = 0;
            }
            var_r2 = &data_ov002_020f0ae0;
            break;
        case 2:
            if (var_r4 == 1) {
                var_r2 = &data_ov002_020f0bc8;
            }
            break;
        case 3:
            if (var_r4 == 1) {
                var_r2 = &data_ov002_020f0cb0;
            }
            break;
    }
    if (var_r2 != 0) {
        var_r2 += (u32) ((var_r0 - *(u16 *) ((s8 *) data_ov002_020f0828 + ((var_r4 - 1) * 4))) << 0x10) >> 0xD;
    }
    return (M2C_UNK *) var_r2;
}
