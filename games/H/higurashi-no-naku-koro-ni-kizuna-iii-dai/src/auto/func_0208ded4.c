#include "m2c.h"

void func_0208de94();
extern M2C_UNK data_02245340;

s32 func_0208ded4(s32 arg0) {
    s32 var_r2;
    void *temp_r1;

    var_r2  = 0;
    temp_r1 = *((M2C_UNK *) ((s8 *) &data_02245340 + (arg0 * 4)));
    if (temp_r1 == 0) {
        return 1;
    }
    if (M2C_FIELD(temp_r1, u8 *, 0x181E) != 0) {
        func_0208de94(arg0);
        var_r2 = 1;
    }
    return var_r2;
}
