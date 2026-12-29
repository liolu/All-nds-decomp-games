/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Script {
    u8 *pc;
    u8 unk_04[0x4C];
    u8 **sp;
    u8 unk_54[0x1F3];
    u8 unk_247;
    u8 depth;
    u8 unk_249;
    u8 unk_24a;
    u8 unk_24b;
    u8 unk_24c[2];
    u8 unk_24e;
    u8 unk_24f;
    u16 unk_250;
    u16 unk_252;
    u8 unk_254[0x674];
    u8 unk_8c8;
} Script;

extern Script data_0213daa8;

s32 func_020b3728(void) {
    u8 size = data_0213daa8.pc[1];

    data_0213daa8.pc += 2;
    *data_0213daa8.sp++ = data_0213daa8.pc + size;
    data_0213daa8.depth++;
    return 1;
}
