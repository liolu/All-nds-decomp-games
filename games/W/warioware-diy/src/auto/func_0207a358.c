#include "m2c.h"

M2C_UNK func_020936b0();                     /* extern */
s32 func_02094bd0();                                /* extern */
extern s32 data_021cd948;
extern s32 data_021cd94c;
extern s32 data_021cdb94;

s32 func_0207a358(void) {
    if (data_021cdb94 == 0) {
        if (((data_021cd94c & 3) == 1) && (func_02094bd0() != 0x12)) {
            func_020936b0(0xA);
        }
    } else if (data_021cd948 == 0) {
        data_021cd948 = data_021cdb94;
    }
    return data_021cdb94;
}
