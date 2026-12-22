#include "m2c.h"

M2C_UNK func_02068c50();                 /* extern */
M2C_UNK func_020a231c();                     /* extern */
extern void **data_027e0058;

void func_020c83f4(void *arg0) {
    s32 var_r5;

    func_02068c50(*data_027e0058 + 0x5120, arg0 + 6);
    var_r5                                  = 0;
    M2C_FIELD(*data_027e0058, u8 *, 0x5141) = (u8) M2C_FIELD(arg0, u8 *, 0x27);
    do {
        func_020a231c(var_r5, M2C_FIELD((arg0 + var_r5), u8 *, 0x28));
        var_r5 += 1;
    } while (var_r5 < 5);
    M2C_FIELD(*data_027e0058, s16 *, 0x5144) = (s16) M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(*data_027e0058, s16 *, 0x5146) = (s16) M2C_FIELD(arg0, u8 *, 5);
}
