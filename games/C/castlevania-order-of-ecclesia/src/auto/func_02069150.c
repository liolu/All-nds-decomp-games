#include "m2c.h"

M2C_UNK func_02068cfc();                     /* extern */
s16 *func_0206a504();                        /* extern */
void *func_0206a528();                           /* extern */
extern void *data_02151430;
extern void *data_02151434;

void func_02069150(M2C_UNK arg0, u8 arg1, s32 arg2) {
    s16 *temp_r0;
    s16 temp_r2;
    s32 var_r5;
    void *temp_r4;

    M2C_FIELD(data_02151434, u8 *, 0x48) = arg1;
    var_r5                               = 0;
    if ((s32) M2C_FIELD(data_02151430, u8 *, 0x26) > 0) {
        do {
            temp_r4 = func_0206a528(var_r5);
            temp_r0 = func_0206a504(M2C_FIELD(data_02151434, u8 *, 0x48), var_r5);
            temp_r2 = M2C_FIELD(temp_r0, s16 *, 0);
            var_r5 += 1;
            M2C_FIELD(temp_r4, s16 *, 0xE)  = (s16) (temp_r2 + M2C_FIELD(temp_r4, s16 *, 0x16));
            M2C_FIELD(temp_r4, s8 *, 0x12)  = (s8) M2C_FIELD(temp_r0, s8 *, 2);
            M2C_FIELD(temp_r4, s16 *, 0x10) = (s16) M2C_FIELD(temp_r4, s16 *, 0xE);
            M2C_FIELD(temp_r4, s8 *, 0x13)  = (s8) M2C_FIELD(temp_r4, s8 *, 0x12);
        } while (var_r5 < (s32) M2C_FIELD(data_02151430, u8 *, 0x26));
    }
    func_02068cfc(arg0);
    if (arg2 == 0) {
        return;
    }
    M2C_FIELD(data_02151434, u16 *, 0x58) = (u16) (M2C_FIELD(data_02151434, u16 *, 0x58) | 1);
}
