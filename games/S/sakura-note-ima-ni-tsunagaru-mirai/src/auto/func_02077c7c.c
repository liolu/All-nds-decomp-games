/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 w[2];
} Row8;

extern Row8 data_021c095c[];

s32 func_02077c7c(s32 arg0, s32 arg1, s32 arg2) {
    u32 bit;

    bit = data_021c095c[arg0].w[arg2] & (1 << arg1);
    return bit != 0;
}
