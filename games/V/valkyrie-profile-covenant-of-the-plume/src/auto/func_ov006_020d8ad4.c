/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02080104();                            /* extern */

void func_ov006_020d8ad4(void *arg0, s8 arg1) {
    s32 var_ip;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;

    var_ip = 0;
    do {
        temp_r2 = M2C_FIELD((arg0 + (var_ip * 4)), void **, 0xCC);
        var_ip += 1;
        M2C_FIELD(temp_r2, s8 *, 0x1C) = arg1;
        M2C_FIELD(temp_r2, s8 *, 0x1A) = 1;
    } while (var_ip < 2);
    temp_r2_2                        = M2C_FIELD(arg0, void **, 0xD4);
    M2C_FIELD(temp_r2_2, s8 *, 0x1C) = arg1;
    M2C_FIELD(temp_r2_2, s8 *, 0x1A) = 1;
    temp_r2_3                        = M2C_FIELD(arg0, void **, 0xD8);
    M2C_FIELD(temp_r2_3, s8 *, 0x1C) = arg1;
    M2C_FIELD(temp_r2_3, s8 *, 0x1A) = 1;
    func_02080104(arg0);
}
