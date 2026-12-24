#include "m2c.h"

s32 func_020bd658();
extern M2C_UNK data_022bd434;

s32 func_020bd634(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020bd658(arg0);
    if (temp_r0 == -1) {
        return 0;
    }
    return *((M2C_UNK *) ((s8 *) &data_022bd434 + (temp_r0 * 0x10)));
}
