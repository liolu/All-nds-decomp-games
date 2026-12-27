#include "m2c.h"

s32 func_020eadb4();     /* extern */
extern M2C_UNK data_0227e358;

void func_020eb4f0(s32 arg0, M2C_UNK arg1) {
    M2C_UNK sp0;

    *((M2C_UNK *) ((s8 *) &data_0227e358 + (arg0 * 4))) = func_020eadb4(arg1, &sp0, 4);
}
