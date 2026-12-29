/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
    s32 unk_3c;
} Obj;

extern void func_0200e174(s32 a, s32 b);

void func_0200a9c8(s32 arg0) {
    Obj *e;

    e = (Obj *) (data_02137298 + 0x1440 + (arg0 << 6));
    if (e->unk_38 & 4) {
        func_0200e174(arg0, 0);
        e->unk_3c = 0;
        e->unk_38 = e->unk_38 & ~4;
        return;
    }
    func_0200e174(arg0, 1);
    e->unk_3c = 1;
    e->unk_38 = e->unk_38 | 4;
}
