#include "m2c.h"

s32 func_0205383c();                                /* extern */
extern M2C_UNK data_0209b6a4;

s32 func_02053894(void) {
    return *((M2C_UNK *) ((s8 *) &data_0209b6a4 + (func_0205383c() * 4)));
}
