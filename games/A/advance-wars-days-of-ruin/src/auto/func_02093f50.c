#include "m2c.h"

M2C_UNK func_0208fa28();                            /* extern */
s32 func_020a4678();                 /* extern */
M2C_UNK func_020a4a68();                            /* extern */

s32 func_02093f50(void *arg0) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 8);
    if (func_020a4678((u8) temp_r0, (u8) (temp_r0 >> 8), 9) != 0) {
        func_020a4a68();
    }
    func_0208fa28();
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
