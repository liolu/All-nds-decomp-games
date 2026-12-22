/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209c4dc();     /* extern */
M2C_UNK func_0209c84c();                /* extern */
M2C_UNK func_0209e754();       /* extern */
s32 func_020a00a4();           /* extern */
s32 func_020a7b50();                                /* extern */
extern M2C_UNK data_021cc7f0;

s32 func_020a7a20(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_020a7b50();
    if (temp_r0 == 0) {
        return 8;
    }
    func_0209e754(arg0, temp_r0, arg1);
    func_0209c84c(temp_r0, arg1);
    temp_r4 = func_020a00a4(0xA, temp_r0, 0);
    func_0209c4dc(&data_021cc7f0, temp_r0, 1);
    if (temp_r4 < 0) {
        return 8;
    }
    return 2;
}
