#include "m2c.h"

extern s16 data_0226a6e4;
extern s16 data_0226a6e6;
extern s32 data_0226a6e8;
extern s16 data_0226a6ec;

s32 func_0205b374(void) {
    if (data_0226a6ec == -1) {
        return 0;
    }
    if ((data_0226a6e8 != 0) && (data_0226a6e6 == -1)) {
        return 0;
    }
    if (data_0226a6e4 == -1) {
        return 0;
    }
    return 1;
}
