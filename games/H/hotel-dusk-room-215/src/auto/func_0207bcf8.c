#include "m2c.h"

void func_0207bcf8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip;
    s32 var_r2;
    s32 var_r3;
    u8 *tbl;
    u8 *var_ip;

    var_r2  = arg2;
    var_r3  = arg3;
    temp_ip = M2C_FIELD(arg0, s32 *, 0x4A0);
    tbl     = M2C_FIELD(arg0, u8 **, 0x32C);
    if (tbl[temp_ip] != 0) {
        return;
    }
    if ((temp_ip <= 7) && (temp_ip >= 0)) {
        var_r2 = 0;
        var_r3 = 7;
    }
    if ((temp_ip <= 0xF) && (temp_ip >= 8)) {
        var_r2 = 8;
        var_r3 = 0xF;
    }
    if (var_r2 > var_r3) {
        return;
    }
    var_ip = tbl + var_r2;
loop_11:
    if (*var_ip != 0) {
        M2C_FIELD(arg0, s32 *, 0x4A0) = var_r2;
        return;
    }
    var_r2 += 1;
    var_ip += 1;
    if (var_r2 > var_r3) {
        return;
    }
    goto loop_11;
}
