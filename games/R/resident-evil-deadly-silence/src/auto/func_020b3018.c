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

typedef struct {
    u8 unk_00[0x44];
    u32 unk_44;
} Pad;

typedef struct {
    u8 unk_00[0xF3C];
    u16 unk_f3c;
    u16 unk_f3e;
    u16 unk_f40;
} Game;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
} Op;

extern Pad data_0213bdcc;
extern Game data_02143cc0;

s32 func_020b3018(void) {
    Op *op = (Op *) data_0213daa8.pc;

    data_0213daa8.pc = (u8 *) (op + 1);
    data_0213bdcc.unk_44 &= ~3;
    data_0213bdcc.unk_44 |= op->unk_01;
    data_02143cc0.unk_f3c = op->unk_02;
    data_02143cc0.unk_f3e = op->unk_04;
    data_02143cc0.unk_f40 = op->unk_06;
    return 1;
}
