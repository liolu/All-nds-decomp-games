#include "m2c.h"

extern s32 data_02152818;

s32 func_0208d4c0(void) {
    if (data_02152818 & 1) {
        return 1;
    }
    return 0;
}
