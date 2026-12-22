/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02028d00();                         /* extern */
s32 func_0206b240();                                /* extern */
M2C_UNK func_0206f2fc();                         /* extern */
M2C_UNK func_020a8434();     /* extern */
extern M2C_UNK data_020f56ca;
extern M2C_UNK data_020ffc58;

void func_020a90ec(s32 arg0) {
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r5;
    s32 var_r7;
    void *temp_ip;
    void *temp_lr;

    temp_r4 = arg0 + 0xD0;
    var_r5  = 0;
    if (func_0206b240() != 0) {
        return;
    }
    var_r7 = 0;
    do {
        temp_lr = temp_r4 + var_r7;
        if (M2C_FIELD(temp_lr, u8 *, 0x20) == 0) {
            temp_ip                      = temp_r4 + (var_r7 * 8);
            temp_r3                      = M2C_FIELD(temp_ip, s32 *, 4) + 0xC000;
            M2C_FIELD(temp_ip, s32 *, 4) = temp_r3;
            if (temp_r3 > (s32) (M2C_FIELD(&data_020ffc58, s32 *, 0x468) + 0xD0000)) {
                M2C_FIELD(temp_lr, u8 *, 0x20) = 1U;
            }
        } else {
            var_r5 += 1;
        }
        var_r7 += 1;
    } while (var_r7 < 4);
    if (var_r5 >= 4) {
        func_02028d00(arg0);
        return;
    }
    func_020a8434(arg0, &data_020f56ca, 1);
    func_0206f2fc(arg0);
}
