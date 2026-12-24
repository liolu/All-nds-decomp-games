#include "m2c.h"

extern u16 data_020d511c;

u16 func_02001230(s32 arg0) {
    return (u16) (arg0 & data_020d511c);
}
