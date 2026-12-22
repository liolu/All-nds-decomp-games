#include "m2c.h"

extern s32 data_02152818;

s32 func_0208d4dc(void) {
    if (data_02152818 & 0x100000) {
        return 1;
    }
    return 0;
}
