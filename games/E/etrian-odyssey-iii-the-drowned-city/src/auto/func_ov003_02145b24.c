/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202bd4c();                     /* extern */
M2C_UNK func_020697d8();           /* extern */
void *func_ov003_02144870();                        /* extern */
void *func_ov003_02146b54();                        /* extern */
s32 func_ov003_0214719c();                       /* extern */

s32 func_ov003_02145b24(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r2;
    void *temp_r4;

    temp_r4 = func_ov003_02144870();
    temp_r2 = func_ov003_02146b54();
    if ((arg0 == -1) && (arg1 == -1) && (arg2 == -1)) {
        return 1;
    }
    if ((arg0 == -1) && (arg1 == -1)) {
        if (arg2 != -1) {
            func_020697d8(M2C_FIELD(temp_r2, s32 *, 0x10), M2C_FIELD(temp_r2, s32 *, 0), 0);
            M2C_FIELD(temp_r4, s32 *, 0x10C) = -1;
            func_0202bd4c(2);
            M2C_FIELD(temp_r4, s32 *, 0x1A4) = 2;
        } else {
            goto block_10;
        }
    } else {
    block_10:
        if (arg0 != -1) {
            if ((arg1 == -1) && (arg2 == -1)) {
                if (func_ov003_0214719c(arg0) != -1) {
                    func_020697d8(M2C_FIELD(temp_r4, s32 *, 0x114), func_ov003_0214719c(arg0), 0);
                    func_0202bd4c(2);
                }
                M2C_FIELD(temp_r4, s32 *, 0x100) = -1;
            }
        }
    }
    return 0;
}
