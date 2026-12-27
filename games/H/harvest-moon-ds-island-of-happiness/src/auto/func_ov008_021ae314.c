#include "m2c.h"

s32 func_ov008_021ae29c();        /* extern */
extern M2C_UNK data_ov008_021fcf50;

s32 func_ov008_021ae314(M2C_UNK arg0) {
    if (func_ov008_021ae29c(&data_ov008_021fcf50, arg0) != 0) {
        return 1;
    }
    return 0;
}
