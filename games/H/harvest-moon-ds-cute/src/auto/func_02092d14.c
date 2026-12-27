#include "m2c.h"
extern u16 data_02147368[];
s32 func_02092d14(void) {
    return (data_02147368[1] << 16) | data_02147368[0];
}
