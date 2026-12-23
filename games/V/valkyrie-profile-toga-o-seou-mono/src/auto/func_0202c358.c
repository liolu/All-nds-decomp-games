/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK **func_0202c3a4();                          /* extern */
extern M2C_UNK data_02096ef8;

M2C_UNK **func_0202c358(void *arg0, s32 arg1) {
    M2C_UNK **temp_r0;
    s32 var_r3;
    void *var_ip;

    if (arg1 <= 0x18) {
        return NULL;
    }
    var_ip = arg0;
    var_r3 = 6;
    do {
        M2C_FIELD(var_ip, s8 *, 0) = 0;
        M2C_FIELD(var_ip, s8 *, 1) = 0;
        M2C_FIELD(var_ip, s8 *, 2) = 0;
        M2C_FIELD(var_ip, s8 *, 3) = 0;
        var_ip += 4;
        var_r3 -= 1;
    } while (var_r3 != 0);
    temp_r0  = func_0202c3a4(arg0, arg1);
    *temp_r0 = &data_02096ef8;
    return temp_r0;
}
