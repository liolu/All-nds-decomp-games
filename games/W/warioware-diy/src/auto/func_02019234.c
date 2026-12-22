/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u16 func_02019234(s32 arg0) {
    return (u16) ((u8) (arg0 >> 8) | ((arg0 << 8) & 0xFF00));
}
