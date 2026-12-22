#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
void *func_0206a544();                           /* extern */
extern void *data_02151434;

s32 func_02067220(void) {
    s32 var_r4;
    s32 var_r5;
    u8 temp_r2;

    func_0206a48c();
    var_r5 = 0;
    var_r4 = 0;
    if ((s32) M2C_FIELD(data_02151434, u8 *, 0x4E) > 0) {
        do {
            temp_r2 = M2C_FIELD(func_0206a544(var_r4), u8 *, 1);
            var_r4 += 1;
            var_r5 += temp_r2;
        } while (var_r4 < (s32) M2C_FIELD(data_02151434, u8 *, 0x4E));
    }
    return var_r5;
}
