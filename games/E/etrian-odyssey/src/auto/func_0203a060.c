#include "m2c.h"

s32 func_02039424();                                /* extern */

void func_0203a060(void) {
    s32 temp_r0;
    s32 var_ip;
    u8 temp_r1;
    u8 temp_r2;
    void *temp_r3;

    temp_r0 = func_02039424();
    var_ip  = 0;
    do {
        temp_r3 = temp_r0 + var_ip;
        temp_r2 = M2C_FIELD(temp_r3, u8 *, 0x648);
        temp_r1 = M2C_FIELD(temp_r3, u8 *, 0x64B);
        var_ip += 1;
        M2C_FIELD(temp_r3, u8 *, 0x648) = temp_r1;
        M2C_FIELD(temp_r3, u8 *, 0x64B) = temp_r2;
    } while (var_ip < 3);
}
