/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x58];
} Sprite;

typedef struct {
    Sprite sprite;
    s32 used;
} Item;

typedef struct {
    Sprite *sprites;
    u8 unk_04[0x24];
} Group;

typedef struct {
    u8 unk_00[0x30];
    u16 unk_30;
    u8 unk_32[2];
    s32 unk_34;
    void *table;
    s32 single;
    void *items;
    void *anim;
    u8 unk_48[4];
} Obj;

u32 func_020228b0(void *);
u32 func_02022b48(void *);
void *func_02020e48(void *, s32);
void func_020225a0(Sprite *, void *, s32);
void func_0202248c(Group *, s32);
void func_02021550(Obj *);
void func_02022454(void *, s32);

static inline void Start(Obj *self, void *anim) {
    func_02021550(self);
    self->anim = anim;
    func_02022454(self->unk_48, 1);
    self->unk_30 = 0;
}

void func_020229bc(Obj *self, void *items, void *table, s32 arg3, void *anim, s32 mode) {
    if (mode == 1) {
        Item *list;
        u32 n;
        u16 i;

        self->single = 1;
        self->table  = table;
        self->items  = items;
        n            = func_020228b0(anim);
        list         = self->items;
        for (i = 0; i < n; i++) {
            Item *item = &list[i];
            func_020225a0(&item->sprite, func_02020e48(table, 0), arg3);
            item->used = 1;
        }
    } else {
        u32 n           = func_02022b48(anim);
        Group *groups   = items;
        Sprite *sprites = (Sprite *) &groups[n];
        u16 i;

        self->single = 0;
        self->unk_34 = 0;
        self->table  = table;
        self->items  = items;
        for (i = 0; i < n; i++) {
            Sprite *sprite;

            func_0202248c(&groups[i], 1);
            sprite            = &sprites[i];
            groups[i].sprites = sprite;
            func_020225a0(sprite, func_02020e48(table, 0), arg3);
        }
        Start(self, anim);
    }
    Start(self, anim);
}
