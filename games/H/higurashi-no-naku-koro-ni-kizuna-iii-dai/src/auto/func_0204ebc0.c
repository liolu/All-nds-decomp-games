#include "m2c.h"

s32 func_02053950();                                /* extern */
extern s32 data_0210da10;

s32 func_0204ebc0(void) {
    if (data_0210da10 == 0) {
        return 0;
    }
    return func_02053950();
}
