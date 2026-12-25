#include "m2c.h"

void func_0206cde8();
void func_02071170(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;
    s32 var_r1;
    s32 var_r2;

    var_r1  = arg1;
    var_r2  = arg2;
    temp_ip = M2C_FIELD(arg0, s32 *, 0x4A0);

    if ((temp_ip != -1) && (M2C_FIELD(arg0, u8 **, 0x32C)[temp_ip] != 0)) {

    } else {
        var_r1 = 0x200;
        var_r2 = var_r1;
    }
    func_0206cde8(arg0, var_r1, var_r2);
}
