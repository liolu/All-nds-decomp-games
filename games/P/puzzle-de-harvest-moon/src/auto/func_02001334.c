#include "m2c.h"

M2C_UNK func_020011dc();                            /* extern */
s32 func_0204b154();                       /* extern */
extern M2C_UNK data_02067a20;
extern M2C_UNK func_0200138c;

s32 func_02001334(void) {
    if ((u32) (M2C_FIELD(&data_02067a20, s32 *, 0x18) - 4) <= 2U) {
        return 1;
    }
    if (func_0204b154(&func_0200138c) != 2) {
        func_020011dc();
        return 0;
    }
    M2C_FIELD(&data_02067a20, s16 *, 4) = 0;
    M2C_FIELD(&data_02067a20, s16 *, 6) = 1;
    return 1;
}
