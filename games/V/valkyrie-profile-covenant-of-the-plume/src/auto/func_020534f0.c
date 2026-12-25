/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xC];
    u32 count;
} Table;

typedef struct {
    u8 unk_00[0x10];
    Table *table;
} Mid;

typedef struct {
    u8 unk_00[4];
    Mid *mid;
    u8 unk_08[4];
    s32 *list;
    u8 unk_10[4];
    s32 cur;
} Owner;

typedef struct {
    u8 unk_00[0xD4];
    s32 cur;
} Obj;

typedef struct {
    u8 unk_00[8];
    Obj *target;
} Ctx;

void func_0205e29c(Obj *o, s32 v);

void func_020534f0(Owner *self, s32 *arg1, Ctx *ctx) {
    s32 idx;
    s32 v;
    s32 pos;
    Mid *mid;
    Table *tab;
    Obj *o;

    pos = *arg1;
    mid = self->mid;
    tab = mid->table;
    idx = (pos + 0x800) >> 12;
    if (idx < 0) {
        idx = 0;
    } else if ((u32) idx >= tab->count) {
        idx = tab->count - 1;
    }
    o = ctx->target;
    if (o == 0) {
        return;
    }
    v = self->list[idx];
    if (o->cur == v) {
        return;
    }
    func_0205e29c(o, v);
    self->cur = v;
}
