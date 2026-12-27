/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern struct {
    u8 pad_0[0x1e];
    u8 unk_1e[1][2];
} data_0215e494;
extern s32 data_021c8c5c;
s32 func_020fbe8c(s32 arg0, s32 *arg1, s32 *arg2) {
    u8 a  = data_0215e494.unk_1e[arg0][0];
    u8 b  = data_0215e494.unk_1e[arg0][1];
    *arg1 = a;
    *arg2 = b;
    return data_021c8c5c + 0x4E54 + (arg0 * 4);
}
