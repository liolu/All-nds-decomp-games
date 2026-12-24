#include "m2c.h"

s32 func_020970d8();                       /* extern */
s16 *func_02097d80();                      /* extern */
extern M2C_UNK data_021046b8;
extern M2C_UNK data_0211018c;

s32 func_0202fb0c(s32 arg0, s32 arg1, s32 arg2) {
    s16 *temp_r6;

    if (M2C_FIELD((arg0 + arg1), u8 *, 0x14134) == 0) {
        return 0;
    }
    temp_r6 = func_02097d80(&data_0211018c);
    if ((*temp_r6 != func_020970d8(&data_021046b8)) && (arg2 == 0)) {
        return 0;
    }
    return (arg1 * 0xC) + (arg0 + 0x14148);
}
