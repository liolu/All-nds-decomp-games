#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
extern M2C_UNK data_020c3c5c;

s32 func_02017400(u32 arg0) {
    if (arg0 >= 5U) {
        func_02006c74();
    }
    return *((M2C_UNK *) ((s8 *) &data_020c3c5c + (arg0 * 4)));
}
