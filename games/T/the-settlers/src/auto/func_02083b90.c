/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02083b90(s32 arg0) {
    u32 var_ip;
    u32 var_lr;
    u32 var_r2;
    void *temp_r2;

    var_lr = 0;
    do {
        var_ip = var_lr;
        var_r2 = 0;
    loop_2:
        var_r2 += 1;
        if (var_ip & 1) {
            var_ip = 0xEDB88320 ^ (var_ip >> 1);
        } else {
            var_ip = var_ip >> 1;
        }
        if (var_r2 < 8U) {
            goto loop_2;
        }
        temp_r2 = arg0 + (var_lr * 4);
        var_lr += 1;
        M2C_FIELD(temp_r2, u32 *, 4) = var_ip;
    } while (var_lr < 0x100U);
}
