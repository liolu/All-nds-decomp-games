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

extern u8 data_0213ad98[];

s32 func_020b3368(void) {
    u8 *op   = data_0213daa8.pc;
    u8 index = op[1];
    u8 kind  = op[2];
    u8 other = op[3];
    u8 value;

    data_0213daa8.pc = op + 4;
    value            = data_0213ad98[index];
    switch (kind) {
        case 0:
            return value == other ? 1 : 0;
        case 1:
            return value > other ? 1 : 0;
        case 2:
            return value >= other ? 1 : 0;
        case 3:
            return value < other ? 1 : 0;
        case 4:
            return value <= other ? 1 : 0;
        case 5:
            return value != other ? 1 : 0;
    }
    return 0;
}
