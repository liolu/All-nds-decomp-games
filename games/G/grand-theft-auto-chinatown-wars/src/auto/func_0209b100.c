/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201856c();               /* extern */
M2C_UNK func_0201a038();           /* extern */
extern M2C_UNK data_02178100;
extern M2C_UNK data_021789e0;

void func_0209b100(void *arg0) {
    s32 var_r3;
    void *var_r5;

    if ((M2C_FIELD(arg0, u8 *, 0x680) != 0) && (func_0201856c(&data_021789e0, arg0 + 0x280) != 0)) {
        func_0201a038(&data_02178100, arg0 + 0x280);
        var_r3                       = 0;
        M2C_FIELD(arg0, u8 *, 0x680) = (u8) (M2C_FIELD(arg0, u8 *, 0x680) - 1);
        if ((s32) M2C_FIELD(arg0, u8 *, 0x680) > 0) {
            var_r5 = arg0;
            do {
                M2C_FIELD(var_r5, s32 *, 0x284) = (s32) M2C_FIELD(var_r5, s32 *, 0x2A4);
                var_r3 += 1;
                M2C_FIELD(var_r5, u16 *, 0x288) = (u16) M2C_FIELD(var_r5, u16 *, 0x2A8);
                M2C_FIELD(var_r5, s32 *, 0x28C) = (s32) M2C_FIELD(var_r5, s32 *, 0x2AC);
                M2C_FIELD(var_r5, s32 *, 0x290) = (s32) M2C_FIELD(var_r5, s32 *, 0x2B0);
                var_r5 += 0x20;
            } while (var_r3 < (s32) M2C_FIELD(arg0, u8 *, 0x680));
        }
    }
}
