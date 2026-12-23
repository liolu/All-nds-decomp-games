/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020e5160(void *arg0, s32 arg1) {
    return *M2C_FIELD(arg0, s32 **, 0x20) + arg1;
}
