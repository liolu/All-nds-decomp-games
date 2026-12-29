/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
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

extern u32 data_0213be28[];

s32 func_020b39e4(u32 *, u8);
void func_020c46d4(s32, u16);

s32 func_020b24f4(void) {
    u8 *op  = data_0213daa8.pc;
    u8 kind = op[1];
    u16 id  = ((Obj *) op)->unk_02;

    data_0213daa8.pc = op + 4;
    if (kind == 2) {
        id = func_020b39e4(data_0213be28, 0x25) ? 1 : 0;
        id |= func_020b39e4(data_0213be28, 0x26) ? 2 : 0;
    }
    data_0213daa8.unk_24e = kind;
    data_0213daa8.unk_250 = id;
    data_0213daa8.unk_24f = 0;
    func_020c46d4(kind, id);
    return 1;
}
