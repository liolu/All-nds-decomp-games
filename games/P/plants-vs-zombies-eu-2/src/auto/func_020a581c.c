/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020a581c(void *arg0) {
    s32 temp_r2;
    s32 temp_r3;
    s32 var_ip;

    if (M2C_FIELD(arg0, void **, 0x600) == NULL) {
        return;
    }
    var_ip = 0;
    do {
        temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x600), s32 *, 0xD8);
        temp_r2 = (var_ip * 0x60) + temp_r3;
        var_ip += 1;
        M2C_FIELD(temp_r2, s32 *, 0x78) = temp_r3;
    } while (var_ip < 9);
}
