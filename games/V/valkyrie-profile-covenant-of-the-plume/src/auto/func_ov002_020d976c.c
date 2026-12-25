/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020d9984();
extern const u16 data_ov002_020f159c[];

void func_ov002_020d976c(void *arg0, s16 arg1, s32 arg2, s32 arg3) {
    s32 var_ip;
    void *var_r2;

    var_r2 = arg0;
    var_ip = 0;
loop_1:
    if (M2C_FIELD(var_r2, u16 *, 0x3F0) != 0) {
        var_ip += 1;
        var_r2 += 0x30;
        if (var_ip < 0x34) {
            goto loop_1;
        }
    }
    if (var_ip != 0x34) {
        M2C_FIELD(((var_ip * 0x30) + (s32) arg0), s16 *, 0x3F0) = arg1;
        func_ov002_020d9984(arg0, (s32) (u16) var_ip, (s32) data_ov002_020f159c[arg1]);
    }
}
