#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
void *func_0206a528();                           /* extern */
extern void *data_02151430;

void func_020662a0(void) {
    s32 var_r4;
    u16 temp_r1;
    void *temp_r0;

    func_0206a48c();
    var_r4 = 0;
    if ((s32) M2C_FIELD(data_02151430, u8 *, 0x26) <= 0) {
        return;
    }
    do {
        temp_r0 = func_0206a528(var_r4);
        temp_r1 = M2C_FIELD(temp_r0, u16 *, 0x18);
        var_r4 += 1;
        if (temp_r1 & 0x10) {
            M2C_FIELD(temp_r0, s16 *, 0x18) = (s16) (temp_r1 ^ 0x10);
        }
    } while (var_r4 < (s32) M2C_FIELD(data_02151430, u8 *, 0x26));
}
