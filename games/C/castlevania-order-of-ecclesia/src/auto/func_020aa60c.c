#include "m2c.h"

extern M2C_UNK data_020d7920;
extern M2C_UNK data_020d7988;

s32 func_020aa60c(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return *((M2C_UNK *) ((s8 *) &data_020d7920 + (arg1 * 4)));
    }
    return *((M2C_UNK *) ((s8 *) &data_020d7988 + (arg0 * 4)));
}
