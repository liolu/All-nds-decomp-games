/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_020685f0(); /* extern */

s32 func_0204a314(M2C_UNK arg0, void *arg1) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg1, u16 *, 6);
    switch (temp_r2) {                              /* irregular */
        case 0:
            func_020685f0(arg0, arg1, 0xA, 0x1C9, 6, 0x7F);
            M2C_FIELD(arg1, u16 *, 6) = 8U;
            break;
        case 8:
            if (M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0xC) & 0x400000) {
                M2C_FIELD(arg1, u16 *, 6) = 1U;
            }
            break;
        case 1:
            func_02000e20(M2C_FIELD(arg1, void **, 0), 0x3D);
            break;
    }
    return 1;
}
