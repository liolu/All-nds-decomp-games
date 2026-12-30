#include "m2c.h"
s32 func_0208bb28();
s32 func_020d085c();
extern M2C_UNK data_02101f88;

s32 func_0204bc70(s32 arg0, s8 *arg1, s32 arg2) {
    s32 total = -1;

    if (arg1 != 0) {
        s16 pos;
        s16 size;

        total = 0;
        func_020d085c(arg1);
        pos  = 0;
        size = pos;
        while (*arg1 != 0) {
            if ((arg2 >= 0) && (pos >= arg2)) {
                break;
            }
            total += func_0208bb28(&data_02101f88, arg1, &size);
            arg1 += size;
            pos += size;
        }
    }
    return total;
}
