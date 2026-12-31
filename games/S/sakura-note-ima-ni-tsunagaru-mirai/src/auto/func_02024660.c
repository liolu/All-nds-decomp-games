#include "m2c.h"

s32 func_02024660(void *arg0, s32 arg1) {
    if (arg1 < 0 || arg1 >= *(s32 *) ((u8 *) arg0 + 0x24)) {
        return 0;
    }
    return ((s32 *) *(u8 **) ((u8 *) arg0 + 0x20))[arg1];
}
