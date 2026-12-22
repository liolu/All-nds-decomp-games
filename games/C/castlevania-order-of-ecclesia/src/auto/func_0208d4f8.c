#include "m2c.h"

extern s32 data_02152818;

s32 func_0208d4f8(void) {
    if (data_02152818 & 4) {
        return 1;
    }
    return 0;
}
