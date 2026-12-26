/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C;
    u8 unk_0D;
    s16 unk_0E;
    s16 unk_10;
    u8 unk_12[6];
} Blk;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    Blk *unk_10;
    Blk *unk_14;
    u8 unk_18[0];
} Owner;

Blk *func_0202c1b8(void *a);
s32 func_0202c32c(void *a, s32 b);
s32 func_0202c26c(void *a);
void func_0202c2f4(void *a);

Owner *func_0202c3a4(Owner *arg0, s32 arg1) {
    u8 *base = arg0->unk_18;
    Blk *b;
    s32 off;
    arg0->unk_04 = arg1;
    b            = func_0202c1b8(base);
    off          = (u8 *) b - base;
    __builtin__clear(b, sizeof(*b));
    b->unk_0E = (s16) func_0202c32c(b, 0);
    b->unk_04 = 0;
    b->unk_08 = arg1 - (func_0202c26c(b) + 0x18) - off;
    b->unk_0D = 0;
    b->unk_10 = 0;
    func_0202c2f4(b);
    arg0->unk_10 = b;
    arg0->unk_14 = b;
    arg0->unk_0C = off + 0x18;
    arg0->unk_08 = arg0->unk_0C;
    return arg0;
}
