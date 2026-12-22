#include "m2c.h"

M2C_UNK func_02068cfc();                     /* extern */
M2C_UNK func_0206a48c();                            /* extern */
void *func_0206a528();                           /* extern */
extern void *data_02151430;

void func_02066f7c(M2C_UNK arg0) {
    s32 var_r4;
    u16 temp_r1;
    void *temp_r0;

    func_0206a48c();
    var_r4 = 0;
    if ((s32) M2C_FIELD(data_02151430, u8 *, 0x26) > 0) {
        do {
            temp_r0 = func_0206a528(var_r4);
            temp_r1 = M2C_FIELD(temp_r0, u16 *, 0x18);
            var_r4 += 1;
            if (temp_r1 & 1) {
                M2C_FIELD(temp_r0, s16 *, 0x18) = (s16) (temp_r1 ^ 1);
            }
        } while (var_r4 < (s32) M2C_FIELD(data_02151430, u8 *, 0x26));
    }
    func_02068cfc(arg0);
}
