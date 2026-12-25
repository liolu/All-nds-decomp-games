/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020a1c0c;
extern M2C_UNK data_ov003_020d75b8;

void func_ov003_020c0e38(void *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;
    void *temp_ip;
    void *temp_lr;
    void *temp_r3;

    var_r4 = M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x120) + arg1), u8 *, 0xFF);
    if (var_r4 == 0) {
        var_r4 = 0;
        var_r5 = 0x7FFFFFFF;
    } else {
        var_r5 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020a1c0c + ((var_r4 - 1) * 2))), u8 *, 1);
    }
    temp_r3                         = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_r3, u8 *, 0x44)  = (u8) M2C_FIELD(arg0, u8 *, 0x59);
    M2C_FIELD(temp_r3, s32 *, 0x48) = (s32) var_r4;
    M2C_FIELD(temp_r3, s8 *, 0x1A)  = 1;
    temp_lr                         = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(temp_lr, u8 *, 0x44)  = (u8) M2C_FIELD(arg0, u8 *, 0x58);
    M2C_FIELD(temp_lr, s32 *, 0x48) = (s32) var_r5;
    M2C_FIELD(temp_lr, s8 *, 0x1A)  = 1;
    temp_ip                         = M2C_FIELD(arg0, void **, 0x44);
    M2C_FIELD(temp_ip, s32 *, 0x20) =
        (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x3C) +
               (((M2C_FIELD(((M2C_UNK *) ((s8 *) &data_ov003_020d75b8 + (arg1 * 2))), u8 *, 1) << 5) +
                 *(u8 *) ((s8 *) &data_ov003_020d75b8 + (arg1 * 2))) *
                2));
    M2C_FIELD(temp_ip, s8 *, 0x1A) = 1;
}
