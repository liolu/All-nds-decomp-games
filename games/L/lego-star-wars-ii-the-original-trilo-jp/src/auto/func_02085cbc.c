/* compiler: 2.0/base */
#include "m2c.h"

void func_02085cbc(s32 arg0) {
    u8 var_r2;
    void *temp_r1;

    var_r2 = 0;
    do {
        temp_r1                          = arg0 + (var_r2 * 3);
        M2C_FIELD(temp_r1, s8 *, 0x4358) = 0;
        M2C_FIELD(temp_r1, s8 *, 0x4359) = 0;
        var_r2 += 1;
        M2C_FIELD(temp_r1, s8 *, 0x435A) = 0;
    } while ((u32) var_r2 < 0x65U);
}
