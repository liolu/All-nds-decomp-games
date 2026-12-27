#include "m2c.h"

M2C_UNK func_0202b0ec();                    /* extern */
s32 func_0202b970(); /* extern */
s32 func_0204453c(); /* extern */
M2C_UNK func_020803a8(); /* extern */
extern M2C_UNK data_ov002_021da71c;
extern M2C_UNK data_ov002_021da730;
extern M2C_UNK data_ov002_021da744;
extern M2C_UNK data_ov002_021da758;

void func_ov002_021a6b84(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r0;

    temp_r0 =
        func_0202b970(&data_ov002_021da71c, &data_ov002_021da730, &data_ov002_021da744, &data_ov002_021da758, arg5, arg6, 1);
    func_0202b0ec(temp_r0, arg4);
    func_020803a8(arg0, arg1, arg2, temp_r0, func_0204453c(arg3, arg0, arg5 - 8, arg6 - 8, 0x10, 0x10, 1));
}
