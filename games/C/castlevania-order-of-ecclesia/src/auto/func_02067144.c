#include "m2c.h"

M2C_UNK func_02068cfc();                     /* extern */
M2C_UNK func_0206a48c();                            /* extern */
u8 *func_0206a4b0();                             /* extern */
void *func_0206a528();                           /* extern */
extern void *data_02151430;

void func_02067144(M2C_UNK arg0, s32 arg1) {
    s32 var_r7;
    s32 var_r8;
    void *temp_r0;
    void *temp_r0_2;

    func_0206a48c();
    temp_r0                         = func_0206a528(arg1);
    M2C_FIELD(temp_r0, u16 *, 0x18) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x18) & ~4);
    do {
        var_r8 = 0;
        var_r7 = 0;
        if ((s32) M2C_FIELD(data_02151430, u8 *, 0x26) > 0) {
            do {
                temp_r0_2 = func_0206a528(var_r7);
                if ((M2C_FIELD(temp_r0_2, u16 *, 0x18) & 0x80) && (*func_0206a4b0(var_r7) != 0xFF) &&
                    (M2C_FIELD(func_0206a528(), u16 *, 0x18) & 0x84)) {
                    var_r8                            = 1;
                    M2C_FIELD(temp_r0_2, u16 *, 0x18) = (u16) (M2C_FIELD(temp_r0_2, u16 *, 0x18) & ~0x80);
                }
                var_r7 += 1;
            } while (var_r7 < (s32) M2C_FIELD(data_02151430, u8 *, 0x26));
        }
    } while (var_r8 != 0);
    func_02068cfc(arg0);
}
