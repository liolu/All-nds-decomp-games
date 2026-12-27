#include "m2c.h"

extern s32 data_02279c80;

s32 func_020c34dc(void) {
    if (data_02279c80 != 0) {
        return 1;
    }
    return 0;
}
