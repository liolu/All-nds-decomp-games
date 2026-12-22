/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_020661d8(void *arg0, void *arg1) {
    s32 var_ip;
    s32 var_ip_2;
    s32 var_ip_3;

    if (M2C_FIELD(arg0, s32 *, 4) != M2C_FIELD(arg1, s32 *, 4)) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 8) != M2C_FIELD(arg1, s32 *, 8)) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != M2C_FIELD(arg1, s32 *, 0xC)) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != M2C_FIELD(arg1, s32 *, 0x10)) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != M2C_FIELD(arg1, s32 *, 0x14)) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != M2C_FIELD(arg1, s32 *, 0x18)) {
        return 0;
    }
    var_ip = 0;
loop_13:
    if (M2C_FIELD((arg0 + (var_ip * 4)), s32 *, 0x1C) != M2C_FIELD((arg1 + (var_ip * 4)), s32 *, 0x1C)) {
        return 0;
    }
    if (M2C_FIELD((arg0 + (var_ip * 2)), s16 *, 0x24) != M2C_FIELD((arg1 + (var_ip * 2)), s16 *, 0x24)) {
        return 0;
    }
    var_ip += 1;
    if (var_ip >= 2) {
        var_ip_2 = 0;
    loop_19:
        if (M2C_FIELD((arg0 + (var_ip_2 * 4)), s32 *, 0x28) != M2C_FIELD((arg1 + (var_ip_2 * 4)), s32 *, 0x28)) {
            return 0;
        }
        var_ip_2 += 1;
        if (var_ip_2 >= 2) {
            var_ip_3 = 0;
        loop_23:
            if (M2C_FIELD((arg0 + (var_ip_3 * 4)), s32 *, 0x34) != M2C_FIELD((arg1 + (var_ip_3 * 4)), s32 *, 0x34)) {
                return 0;
            }
            var_ip_3 += 1;
            if (var_ip_3 >= 4) {
                return 1;
            }
            goto loop_23;
        }
        goto loop_19;
    }
    goto loop_13;
}
