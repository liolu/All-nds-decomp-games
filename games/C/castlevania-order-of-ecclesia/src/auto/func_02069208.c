#include "m2c.h"

void *func_0206a528();                           /* extern */
extern void *data_02151430;

void func_02069208(void) {
    s16 temp_r1;
    s32 var_r4;
    void *temp_r0;

    var_r4 = 0;
    if ((s32) M2C_FIELD(data_02151430, u8 *, 0x26) <= 0) {
        return;
    }
    do {
        temp_r0 = func_0206a528(var_r4);
        temp_r1 = M2C_FIELD(temp_r0, s16 *, 0xE);
        var_r4 += 1;
        M2C_FIELD(temp_r0, s16 *, 0x10) = temp_r1;
        M2C_FIELD(temp_r0, s8 *, 0x13)  = (s8) M2C_FIELD(temp_r0, s8 *, 0x12);
    } while (var_r4 < (s32) M2C_FIELD(data_02151430, u8 *, 0x26));
}
