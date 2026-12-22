/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020a52a4();                            /* extern */
s32 func_020a5914();     /* extern */
extern M2C_UNK data_021cbef8;
extern M2C_UNK func_020a52bc;

s32 func_020a58d0(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_020a5914(arg0, &func_020a52bc, 0);
    M2C_FIELD(&data_021cbef8, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_020a52a4();
    }
    return M2C_FIELD(&data_021cbef8, s32 *, 0x20);
}
