/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 w[2];
} Row8;

extern Row8 data_021c095c[];

void func_02077c58(s32 arg0, s32 arg1, s32 arg2) {
    data_021c095c[arg0].w[arg2] &= ~(1 << arg1);
}
