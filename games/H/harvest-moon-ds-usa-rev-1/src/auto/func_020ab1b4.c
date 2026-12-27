#include "m2c.h"
extern u16 data_0215ebdc[];
s32 func_020ab1b4(void) {
    return (data_0215ebdc[1] << 16) | data_0215ebdc[0];
}
