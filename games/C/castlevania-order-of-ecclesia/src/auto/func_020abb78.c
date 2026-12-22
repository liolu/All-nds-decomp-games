#include "m2c.h"

extern s32 data_021dd05c;

s32 func_020abb78(void) {
    if (data_021dd05c & 0x20) {
        return 1;
    }
    return 0;
}
