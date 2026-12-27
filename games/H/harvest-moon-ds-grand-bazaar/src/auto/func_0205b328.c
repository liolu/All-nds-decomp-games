#include "m2c.h"

extern u8 data_0226a6ee;
extern s8 data_0226a6ef;

s32 func_0205b328(void) {
    if ((data_0226a6ee == 0) && (data_0226a6ef == 0)) {
        return 1;
    }
    return 0;
}
