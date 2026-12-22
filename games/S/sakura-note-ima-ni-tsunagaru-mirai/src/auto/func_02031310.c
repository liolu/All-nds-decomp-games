#include "m2c.h"

extern u16 data_021b1c4c;

s32 func_02031310(void) {
    if (data_021b1c4c & 0x100) {
        return 1;
    }
    return 0;
}
