#include "m2c.h"

s32 func_ov002_021ad8f0();                   /* extern */

s32 func_ov002_021b08a0(void) {
    if ((func_ov002_021ad8f0(0) != 0) || (func_ov002_021ad8f0(1) != 0)) {
        return 1;
    }
    return 0;
}
