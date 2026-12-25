#include "m2c.h"

s32 func_0209a078();
extern M2C_UNK data_0210f1d0;

s32 func_0205cb64(void) {
    s32 i;
    s16 v;

    i = 0;
    do {
        v = ((s16 *) &data_0210f1d0)[i + 1];
        if (v != -1 && func_0209a078((u16) v) == 0) {
            return 1;
        }
        i++;
    } while (i < 6);
    return 0;
}
