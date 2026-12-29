/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;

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

extern u16 data_0213adac[];

s32 func_020b329c(void) {
    u8 *op    = data_0213daa8.pc;
    u8 index  = op[2];
    u8 kind   = op[3];
    u16 other = ((Obj *) op)->unk_04;
    u16 value;

    data_0213daa8.pc = op + 6;
    value            = data_0213adac[index];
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
