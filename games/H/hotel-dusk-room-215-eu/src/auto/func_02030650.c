#include "m2c.h"

s32 func_02098a88();                       /* extern */
s16 *func_02099880();                      /* extern */
extern M2C_UNK data_02107b98;
extern M2C_UNK data_02113694;

s32 func_02030650(s32 arg0, s32 arg1, s32 arg2) {
    s16 *temp_r6;

    if (M2C_FIELD((arg0 + arg1), u8 *, 0x14134) == 0) {
        return 0;
    }
    temp_r6 = func_02099880(&data_02113694);
    if ((*temp_r6 != func_02098a88(&data_02107b98)) && (arg2 == 0)) {
        return 0;
    }
    return (arg1 * 0xC) + (arg0 + 0x14148);
}
