#include "m2c.h"

s32 func_0202c214();                                /* extern */
M2C_UNK func_020aac24();                            /* extern */
extern M2C_UNK data_021dd048;
extern s32 data_021dd05c;

s32 func_020ac540(void) {
    s32 temp_r0;

    data_021dd05c |= 0x20;
    temp_r0                               = func_0202c214();
    M2C_FIELD(&data_021dd048, s32 *, 0xC) = temp_r0;
    if (temp_r0 == 0) {
        return 1;
    }
    func_020aac24();
    return 0;
}
