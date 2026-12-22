/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_0213faac;

M2C_UNK *func_020dc2c0(s32 arg0) {
    if (arg0 >= 0xE) {
        return &data_0213faac;
    }
    return (M2C_UNK *) ((0xC * arg0) + (s32) &data_0213faac);
}
