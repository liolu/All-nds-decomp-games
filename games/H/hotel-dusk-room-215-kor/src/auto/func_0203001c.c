#include "m2c.h"

s32 func_020989ec();                       /* extern */
s16 *func_020997e4();                      /* extern */
extern M2C_UNK data_02104afc;
extern M2C_UNK data_021105f8;

s32 func_0203001c(s32 arg0, s32 arg1, s32 arg2) {
    s16 *temp_r6;

    if (M2C_FIELD((arg0 + arg1), u8 *, 0x14134) == 0) {
        return 0;
    }
    temp_r6 = func_020997e4(&data_021105f8);
    if ((*temp_r6 != func_020989ec(&data_02104afc)) && (arg2 == 0)) {
        return 0;
    }
    return (arg1 * 0xC) + (arg0 + 0x14148);
}
