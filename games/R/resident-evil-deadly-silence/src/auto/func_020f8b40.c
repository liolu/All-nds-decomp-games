#include "m2c.h"

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
} Obj;
s32 func_020f8b40(Obj *a0, s32 a1) {
    Unk1 *p  = (Unk1 *) ((s32) a0 + *(s32 *) ((s32) a0 + a0->unk_0c));
    s32 off  = p->unk_0e;
    s32 base = (s32) p + 8 + off;
    s32 v    = *(u16 *) base;
    s32 q    = base + 4 + v * a1;
    if (q != 0) {
        return (s32) p + *(s32 *) q;
    }
    return 0;
}
