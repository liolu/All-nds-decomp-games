#include "m2c.h"

s32 func_0202c838();                                /* extern */
M2C_UNK func_020aac24();                            /* extern */
s32 func_020ac540();                                /* extern */
extern M2C_UNK data_021dd048;
extern s32 data_021dd05c;

s32 func_020ac654(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0                               = func_0202c838();
    M2C_FIELD(&data_021dd048, s32 *, 0xC) = temp_r0;
    if (temp_r0 == 0) {
        data_021dd05c = (data_021dd05c & ~0xC0000000) | ((arg1 + 1) << 0x1E) | 0x20;
        if (func_020ac540() != 0) {
            return 1;
        }
    }
    func_020aac24();
    return 0;
}
