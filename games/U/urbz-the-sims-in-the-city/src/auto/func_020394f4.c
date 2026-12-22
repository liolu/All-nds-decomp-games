/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02068564(); /* extern */
M2C_UNK func_020685f0(); /* extern */
M2C_UNK func_02069260();             /* extern */

s32 func_020394f4(void *arg0, void *arg1) {
    s32 var_r4;
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg1, u16 *, 6);
    var_r4  = 1;
    switch ((s32) temp_r2) {                        /* irregular */
        case 0:
            if ((s32) M2C_FIELD(arg0, s16 *, 0x48) >= 0x500) {
                func_02069260(arg1, 1);
                M2C_FIELD(arg1, u16 *, 6) = 0xAU;
            } else {
                func_020685f0(arg0, arg1, 0xC, 0x12D, 6, 0x86);
                M2C_FIELD(arg0, s16 *, 0x48)                         = 0x100;
                M2C_FIELD(arg0, s16 *, 0x38)                         = 0x3840;
                M2C_FIELD(M2C_FIELD(arg1, void **, 0), s16 *, 0x108) = 0;
                M2C_FIELD(arg1, u16 *, 6)                            = 0x2DU;
            }
            break;
        case 10:
            if (M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0xC) & 0x400000) {
                M2C_FIELD(arg1, u16 *, 6) = 1U;
            }
            break;
        case 45:
            if (M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0xC) & 0x400000) {
                M2C_FIELD(arg1, u16 *, 6) = 1U;
            }
            break;
        case 1:
            func_02068564(arg0, arg1, 6, 4);
            var_r4 = 2;
            break;
    }
    return var_r4;
}
