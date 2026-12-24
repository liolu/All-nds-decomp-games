/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02067bbc(void *arg0) {
    s32 var_ip;
    void *temp_r1;
    void *temp_r2;

    var_ip                          = 0;
    M2C_FIELD(arg0, s32 *, 0x10164) = 0;
    do {
        temp_r1                         = arg0 + var_ip + 0x10000;
        M2C_FIELD(temp_r1, s8 *, 0x1A4) = 0;
        ((struct {
            u8 p[0x10168];
            s32 e[1];
        } *) (arg0))
            ->e[var_ip] = 0;
        var_ip += 1;
    } while (var_ip < 0xC);
}
