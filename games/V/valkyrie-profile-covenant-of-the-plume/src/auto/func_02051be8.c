/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u32 unk0;
    u32 unk4;
    u8 unk8;
    u8 used;
} Ent;
typedef struct {
    u32 unk0;
    Ent *ents;
    u32 unk8;
    s32 count;
    u8 num;
} List;
typedef struct {
    u32 unk0;
    List *a;
    u32 unk8[2];
    List *b;
    u8 pad[0x20];
    u8 flag : 1;
} Obj;
typedef enum {
    NO,
    YES
} Bool;
extern s32 (*data_02096ed0)(s32);

static inline s32 Release(List *l, s32 id) {
    s32 i;
    s32 n   = l->count;
    u32 key = (u32) (id << 16) >> 13;
    Ent *e  = l->ents;
    for (i = 0; i < n; i++, e++) {
        if (e->used && e->unk0 == key) {
            e->used = 0;
            l->num--;
            return 1;
        }
    }
    return 0;
}

s32 func_02051be8(Obj *self, s32 kind, s32 arg) {
    switch (kind) {
        case 0:
            if (!self->flag) {
                return 0;
            }
            return data_02096ed0(arg) != 0 ? NO : YES;
        case 1:
            if (self->a == 0) {
                return 1;
            }
            return Release(self->a, arg);
        case 2:
            if (self->b == 0) {
                return 1;
            }
            return Release(self->b, arg);
        default:
            return 0;
    }
}
