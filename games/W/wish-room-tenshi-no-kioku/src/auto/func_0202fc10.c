#include "m2c.h"

s32 func_020970e0();                       /* extern */
s16 *func_02097d88();                      /* extern */
extern M2C_UNK data_02104738;
extern M2C_UNK data_0211020c;

s32 func_0202fc10(s32 arg0, s32 arg1, s32 arg2) {
    s16 *temp_r6;

    if (M2C_FIELD((arg0 + arg1), u8 *, 0x14134) == 0) {
        return 0;
    }
    temp_r6 = func_02097d88(&data_0211020c);
    if ((*temp_r6 != func_020970e0(&data_02104738)) && (arg2 == 0)) {
        return 0;
    }
    return (arg1 * 0xC) + (arg0 + 0x14148);
}
