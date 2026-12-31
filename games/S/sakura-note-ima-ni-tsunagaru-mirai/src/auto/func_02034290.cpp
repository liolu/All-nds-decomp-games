/* compiler: 2.0/sp2p2 -ipa file */
/* thunkobj: join .bss */
#include "m2c.h"

extern "C" {
void func_02033068(s32 a, s32 b, void *c, s32 d);

/* the display state of this file starts with these two register copies (0x021b1ae4, 0x021b1ae6) */
s16 data_021b1ae4;
s16 data_021b1ae6[31];

void func_02034290(s16 arg0) {
    data_021b1ae4 = arg0;
    func_02033068(0x1F, 0, &data_021b1ae4, 2);
}
}
