/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020260c4(); /* extern */
s32 func_0206d928();                             /* extern */
s32 func_02075c34();                                /* extern */
s32 func_02075c90();                                /* extern */
s32 func_0207e320();                                /* extern */
s32 func_0207e334();                                /* extern */
extern M2C_UNK data_0217a5b0;
extern M2C_UNK data_022cd0f0;

void func_02068e5c(void) {
    s32 temp_r4;
    s32 var_r0;
    s32 var_r4;
    s32 var_r7;

    if (func_0207e334() == 1) {
        func_0207e320();
        temp_r4 = func_02075c90() - 1;
        func_020260c4((func_0206d928(temp_r4) * 8) + 8, 0x40, &data_0217a5b0, temp_r4 + 0x30);
        if (func_0207e320() == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 1) {
            return;
        }
        var_r4 = 0;
        if ((s32) M2C_FIELD(&data_022cd0f0, u8 *, 0x2E3) <= 0) {
            return;
        }
        do {
            if (!((1 << var_r4) & func_02075c34())) {
                func_020260c4((func_0206d928(var_r4) * 8) + 8, 0x40, &data_0217a5b0, var_r4 + 0x30);
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(&data_022cd0f0, u8 *, 0x2E3));
        return;
    }
    var_r7 = 0;
    if ((s32) M2C_FIELD(&data_022cd0f0, u8 *, 0x2E3) <= 0) {
        return;
    }
    do {
        func_020260c4((func_0206d928(var_r7) * 8) + 8, 0x40, &data_0217a5b0, var_r7 + 0x30);
        var_r7 += 1;
    } while (var_r7 < (s32) M2C_FIELD(&data_022cd0f0, u8 *, 0x2E3));
}
