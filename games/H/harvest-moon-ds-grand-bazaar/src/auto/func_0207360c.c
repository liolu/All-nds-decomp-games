#include "m2c.h"

u32 func_0205a05c();                                /* extern */
extern s32 data_0226c06c;

s32 func_0207360c(void) {
    if (data_0226c06c == 0) {
        return 0;
    }
    if (func_0205a05c() < 1U) {
        return 1;
    }
    return 0;
}
