/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_020ba11c;

u32 func_02065ff8(void *arg0) {
    return (u32) (M2C_FIELD((data_020ba11c + (M2C_FIELD(arg0, s32 *, 8) * 8)), s32 *, 8) << 8) >> 8;
}
