#include "m2c.h"

s32 func_0209ceb8();                                /* extern */
extern u16 data_02159a30;

s32 func_0209d04c(void) {
    if ((data_02159a30 & 0x400) && (func_0209ceb8() == 2)) {
        return 1;
    }
    return 0;
}
