#include "m2c.h"

extern M2C_UNK data_0210f1ac;

s32 func_0205807c(s32 arg0) {
    s32 i;
    s16 v;

    i = 0;
    do {
        v = ((s16 *) &data_0210f1ac)[i + 10];
        if (v != -1 && arg0 == v / 6) {
            return 1;
        }
        i++;
    } while (i < 8);
    return 0;
}
