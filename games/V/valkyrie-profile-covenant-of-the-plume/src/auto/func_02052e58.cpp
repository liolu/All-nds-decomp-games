/* compiler: 2.0/sp2p2 */
#include "m2c.h"

class Item {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
};

typedef struct Slot {
    s32 unk_00;
    s32 val;
} Slot;

typedef struct Ent {
    u8 unk_00[3];
    u8 flags;
    Item *obj;
} Ent;

typedef struct Obj {
    u8 unk_00[8];
    s32 flags;
    u8 unk_0C[8];
    s32 unk_14;
    Slot *slots;
    Ent *ents;
    u8 unk_20[8];
    s32 n1;
    s32 n2;
} Obj;

extern "C" {
void func_02052e58(Obj *arg0) {
    u32 i;
    u32 j;
    Ent *e;

    if ((arg0->flags & 2) == 0) {
        return;
    }
    i = 0;
    if (i < (u32) arg0->n1) {
        do {
            arg0->slots[i].val = 0;
            i += 1;
        } while (i < (u32) arg0->n1);
    }
    j = 0;
    if (j < (u32) arg0->n2) {
        do {
            e = (Ent *) ((u8 *) arg0->ents + j * 0x24);
            if (e->obj != 0 && !(e->flags & 2)) {
                e->obj->v8();
            }
            j += 1;
            e->flags = (u8) (e->flags | 2);
        } while (j < (u32) arg0->n2);
    }
    arg0->unk_14 = 0;
    arg0->flags  = arg0->flags & ~2;
}
}
