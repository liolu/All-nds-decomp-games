/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02080104();                            /* extern */

void func_ov006_020d6e24(s32 arg0, s8 arg1) {
    s32 var_ip;
    void *temp_r3;

    var_ip = 0;
    do {
        temp_r3 = M2C_FIELD((arg0 + (var_ip * 4)), void **, 0xD0);
        var_ip += 1;
        M2C_FIELD(temp_r3, s8 *, 0x1C) = arg1;
        M2C_FIELD(temp_r3, s8 *, 0x1A) = 1;
    } while (var_ip < 2);
    func_02080104();
}
