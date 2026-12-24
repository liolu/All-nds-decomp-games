/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201856c();               /* extern */
M2C_UNK func_0201a038();           /* extern */
extern M2C_UNK data_02178100;
extern M2C_UNK data_021789e0;

void func_0209b094(void *arg0) {
    s32 var_r0;
    void *var_r1;

    if ((M2C_FIELD(arg0, u8 *, 0x260) != 0) && (func_0201856c(&data_021789e0, arg0 + 0x20) != 0)) {
        func_0201a038(&data_02178100, arg0 + 0x20);
        M2C_FIELD(arg0, u8 *, 0x260) = (u8) (M2C_FIELD(arg0, u8 *, 0x260) - 1);
        var_r0                       = 0;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x260) > 0) {
            var_r1 = arg0;
            do {
                var_r0 += 1;
                M2C_FIELD(var_r1, s32 *, 0x24) = (s32) M2C_FIELD(var_r1, s32 *, 0x44);
                M2C_FIELD(var_r1, u16 *, 0x28) = (u16) M2C_FIELD(var_r1, u16 *, 0x48);
                M2C_FIELD(var_r1, s32 *, 0x2C) = (s32) M2C_FIELD(var_r1, s32 *, 0x4C);
                M2C_FIELD(var_r1, s32 *, 0x30) = (s32) M2C_FIELD(var_r1, s32 *, 0x50);
                M2C_FIELD(var_r1, s32 *, 0x34) = (s32) M2C_FIELD(var_r1, s32 *, 0x54);
                var_r1 += 0x20;
            } while (var_r0 < (s32) M2C_FIELD(arg0, u8 *, 0x260));
        }
    }
}
