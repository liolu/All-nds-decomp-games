#include "m2c.h"
extern u16 data_0215a548[];
s32 func_020a00a8(void) {
    return (data_0215a548[1] << 16) | data_0215a548[0];
}
