#include "m2c.h"
extern u16 data_02154104[];
s32 func_020a02d0(void) {
    return (data_02154104[1] << 16) | data_02154104[0];
}
