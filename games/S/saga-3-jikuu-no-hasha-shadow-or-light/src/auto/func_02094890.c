/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02018054();                        /* extern */
s32 func_0202c1e8();                        /* extern */
void *func_020953a0();                     /* extern */
extern M2C_UNK data_0214e4ec;

s32 func_02094890(void *arg0, s16 arg1, s32 arg2) {
    s32 var_r1;
    void *temp_r0;

    temp_r0 = func_020953a0(&data_0214e4ec);
    if (temp_r0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x40) =
            func_0202c1e8(func_02018054(((s32) (M2C_FIELD(temp_r0, s32 *, 4) << 0xA) >> 0x16) << 0xC, 0x64000), arg2);
        var_r1 = (s32) M2C_FIELD(temp_r0, s32 *, 0) >> 0x1B;
        if (0x10 & var_r1) {
            if (var_r1 < 0) {
                var_r1 = 0 - var_r1;
            }
            var_r1 += 0x10;
        }
        M2C_FIELD(arg0, s16 *, 0x18) = (s16) (func_0202c1e8(var_r1 << 0xC, arg2) >> 0xC);
        M2C_FIELD(arg0, s16 *, 0x3A) = arg1;
        return 1;
    }
    return 0;
}
