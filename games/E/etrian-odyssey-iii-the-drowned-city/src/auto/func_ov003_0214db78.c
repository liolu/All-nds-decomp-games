/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d1d0(); /* extern */
M2C_UNK *func_0206e910();                        /* extern */
s32 func_ov003_0214bb54();                          /* extern */
extern M2C_UNK data_ov003_02166074;

void func_ov003_0214db78(u32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_ov003_0214bb54();
    if (arg0 >= 7U) {
        return;
    }
    if ((arg1 >= 0x88E) && (arg1 < 0x8A0)) {
        func_0201d1d0(M2C_FIELD((temp_r4 + (arg0 * 4)), s32 *, 4), -1, 0, 0, func_0206e910(arg1));
        return;
    }
    func_0201d1d0(M2C_FIELD((temp_r4 + (arg0 * 4)), s32 *, 4), -1, 0, 0, &data_ov003_02166074);
}
