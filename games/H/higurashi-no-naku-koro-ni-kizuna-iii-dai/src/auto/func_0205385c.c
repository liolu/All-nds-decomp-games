#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    void *unk_10;
    u8 unk_14[0x4C];
} Blk;
void func_0200e80c();
void *func_020535f0();
Blk *func_0205385c(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    Blk *p;
    s32 t;
    s32 base;
    Blk *new_var;
    func_0200e80c(arg2, 0, arg3);
    new_var   = (Blk *) ((((u32) arg2) + 7) & 0xFFFFFFF8);
    p         = new_var;
    p->unk_10 = func_020535f0(((u8 *) p) + 0x14, 0x48);
    if (p->unk_10 == 0) {
        return 0;
    }
    t         = (s32) ((arg0 + 7) + (((u32) ((arg0 + 7) >> 2)) >> 0x1D));
    t         = t >> 3;
    base      = (s32) (((u8 *) p) + 0x60);
    t         = t * 8;
    p->unk_08 = base;
    p->unk_00 = t;
    p->unk_0C = (t * arg1) + base;
    p->unk_04 = arg1;
    return p;
}
