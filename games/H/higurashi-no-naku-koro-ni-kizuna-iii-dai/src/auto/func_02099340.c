#include "m2c.h"

extern M2C_UNK data_022bb29c;

s32 func_02099340(s32 arg0) {
    if (*(u8 *) ((s8 *) &data_022bb29c + arg0) != 0) {
        return 1;
    }
    return 0;
}
