#include "m2c.h"

extern s32 data_021d2940;

s32 func_0208c088(s32 arg0) {
    if (arg0 & data_021d2940) {
        return 0;
    }
    data_021d2940 |= arg0;
    return 1;
}
