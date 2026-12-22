/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003124();             /* extern */
M2C_UNK func_0201baec();                      /* extern */
extern void *data_020a85fc;

void func_0203b7c0(void) {
    s32 temp_r8;
    s32 var_r4;

    var_r4                                  = 0;
    M2C_FIELD(data_020a85fc, s16 *, 0x31B8) = 0;
    M2C_FIELD(data_020a85fc, s8 *, 0x31B0)  = 1;
    do {
        temp_r8 = var_r4 * 0xD4;
        func_02003124(data_020a85fc + temp_r8, 0xD4);
        func_0201baec(data_020a85fc + temp_r8 + 0x84);
        var_r4 += 1;
    } while (var_r4 < 0x3C);
}
