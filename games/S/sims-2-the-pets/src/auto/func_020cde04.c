/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020cde04(void *arg0, void *arg1) {
    s16 var_ip;
    s16 var_r2;
    s16 var_r3;

    var_r2 = M2C_FIELD(arg1, s16 *, 0);
    var_ip = M2C_FIELD(arg1, s16 *, 2);
    var_r3 = M2C_FIELD(arg1, s16 *, 4);
    if ((s32) var_r2 > 0xFF) {
        var_r2 = 0xFF;
    }
    if ((s32) var_r2 < 0) {
        var_r2 = 0;
    }
    if ((s32) var_ip > 0xFF) {
        var_ip = 0xFF;
    }
    if ((s32) var_ip < 0) {
        var_ip = 0;
    }
    if ((s32) var_r3 > 0xFF) {
        var_r3 = 0xFF;
    }
    if ((s32) var_r3 < 0) {
        var_r3 = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4) & 0x8000FFFF) |
                                       ((u16) ((var_r2 >> 3) + ((var_ip >> 3) << 5) + ((var_r3 >> 3) << 0xA)) << 0x10));
}
