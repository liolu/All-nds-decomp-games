#include "m2c.h"

M2C_UNK func_020062fc();     /* extern */
M2C_UNK func_020067c4();                /* extern */
M2C_UNK func_02008048();       /* extern */
s32 func_02009eb0();           /* extern */
s32 func_020112cc();                                /* extern */
extern M2C_UNK data_02130668;

s32 func_020113d0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_020112cc();
    if (temp_r0 == 0) {
        return 8;
    }
    func_02008048(arg0, temp_r0, arg1);
    func_020067c4(temp_r0, arg1);
    temp_r4 = func_02009eb0(0xA, temp_r0, 0);
    func_020062fc(&data_02130668, temp_r0, 1);
    if (temp_r4 < 0) {
        return 8;
    }
    return 2;
}
