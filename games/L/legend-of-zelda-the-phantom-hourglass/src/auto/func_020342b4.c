#include "m2c.h"

s32 func_0202e9f4();               /* extern */
s32 func_02033e8c();                             /* extern */
M2C_UNK func_020345b8();                      /* extern */
s32 func_0204f558(); /* extern */
extern M2C_UNK data_027e0ce0;
extern M2C_UNK func_02035630;
extern M2C_UNK func_02035648;

void func_020342b4(void *arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02033e8c(M2C_FIELD(arg0, s16 *, 0x14));
    if (temp_r0 <= 0) {
        return;
    }
    var_r0 = func_0202e9f4((temp_r0 * 0x10) + 8, M2C_FIELD(&data_027e0ce0, s32 *, 4), 4);
    if (var_r0 != 0) {
        var_r0 = func_0204f558(var_r0, temp_r0, 0x10, 8, &func_02035630, &func_02035648);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0;
    func_020345b8(arg0);
}
