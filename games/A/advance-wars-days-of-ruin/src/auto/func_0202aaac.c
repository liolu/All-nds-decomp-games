#include "m2c.h"

M2C_UNK func_02008ddc();                /* extern */
extern M2C_UNK data_0213b2a0;

void func_0202aaac(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02008ddc(arg0, 0);
    M2C_FIELD(&data_0213b2a0, s32 *, 8) = (s32) (M2C_FIELD(&data_0213b2a0, s32 *, 8) & ~arg0);
}
