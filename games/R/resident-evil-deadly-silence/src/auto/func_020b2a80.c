/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Obj;

typedef struct Task {
    u8 type;
    u8 next;
    u8 prev;
    u8 unk_03;
    u32 mask;
    u8 *pc;
} Task;

typedef struct Script {
    u8 *pc;
    u8 unk_04[0x4C];
    u8 **sp;
    s32 unk_54;
    void *unk_58;
    u8 unk_5c[0x18];
    u16 unk_74;
    u8 unk_76[0x1C6];
    u8 unk_23c;
    u8 unk_23d;
    u8 unk_23e;
    u8 unk_23f;
    s32 unk_240;
    u8 unk_244;
    u8 unk_245;
    u8 unk_246;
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
    Task tasks[0x80];
    u8 pad_854[0x74];
    u8 unk_8c8;
} Script;

extern Script data_0213daa8;

typedef struct {
    u8 unk_00[8];
    u8 unk_08;
    u8 unk_09[7];
    u16 unk_10[3];
    u16 unk_16;
    s16 unk_18;
} State;

typedef struct {
    u8 unk_00[0x7A9];
    u8 unk_7a9;
    u8 unk_7aa;
    u8 unk_7ab;
} Work;

extern State data_0213ad98;
extern Work data_0214bcc0;

s32 func_020b2a80(void) {
    u8 *op;
    u8 room;
    s16 timer;
    u8 flags;
    op    = data_0213daa8.pc;
    room  = op[1];
    timer = ((Obj *) op)->unk_02;
    flags = op[4];

    data_0213daa8.pc      = op + 6;
    data_0213ad98.unk_08  = room;
    data_0213ad98.unk_18  = timer;
    data_0214bcc0.unk_7ab = flags & 1 ? 0xFF : 0;
    data_0214bcc0.unk_7aa = flags & 2 ? 0xFF : 0;
    data_0214bcc0.unk_7a9 = flags & 4 ? 0xFF : 0;
    if (data_0213ad98.unk_18 != 0) {
        data_0213ad98.unk_16 = data_0213ad98.unk_18 > 0 ? 0 : 0x7FFF;
    }
    return 1;
}
