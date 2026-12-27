/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Entry {
    u16 id;
    u8 unk_02[2];
    s32 val;
    s8 a;
    s8 b;
    s8 c;
    s8 d;
    u8 flag;
    u8 unk_0D[3];
} Entry;

typedef struct Vt {
    u8 unk_00[4];
    void (*fn)(void *, s32);
} Vt;

typedef struct Ctx {
    u8 unk_00[0x24];
    Vt *unk_24;
} Ctx;

typedef struct Obj {
    u8 unk_00[0x18];
    Ctx *unk_18;
    Entry entries[4];
    u8 unk_5C[0x2A];
    s8 unk_86;
    s8 unk_87;
    u8 unk_88[0xC];
    u8 unk_94;
} Obj;

void func_ov008_020c5d6c(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
void func_ov008_020c5f20(void *a, s32 b, s32 c);

void func_ov008_020c766c(Obj *self) {
    Entry *e;
    u8 i;

    self->unk_18->unk_24->fn((u8 *) self->unk_18 + 0x10, 0);
    e = self->entries;
    for (i = 0; i < 4; i++, e++) {
        if (e->id != 0) {
            int x = 0;
            int y = 2;
            if (e->b >= 0 && e->a >= 0) {
                x = 0;
                y = 0;
            }
            if (e->flag != 0) {
                y = 2;
            }
            func_ov008_020c5d6c(self->unk_18, e->id, x, y, e->val, e->b, e->a, e->c, e->d);
        }
    }
    func_ov008_020c5f20(self->unk_18, self->unk_86 + 1, self->unk_87 + 1);
    self->unk_94 = 0;
}
