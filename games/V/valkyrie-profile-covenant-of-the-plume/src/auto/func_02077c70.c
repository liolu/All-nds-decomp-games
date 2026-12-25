/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Elem {
    u32 id;
    u8 unk_04[0x28];
    u8 flag;
    u8 unk_2D[0x3];
} Elem;

typedef struct Obj {
    u8 unk_00[4];
    Elem elems[4];
    u8 unk_C4;
} Obj;

extern u8 OVERLAY_0_ID[];

s32 func_0200ac84(Elem *e);

static inline Elem *Find(Obj *self, u32 id) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (self->elems[i].flag != 0 && id == self->elems[i].id) {
            return &self->elems[i];
        }
    }
    return 0;
}

static inline s32 Unload(Obj *self, u32 id) {
    Elem *elem = Find(self, id);

    if (elem == 0) {
        return 0;
    }
    if ((func_0200ac84(elem) != 0 ? 1 : 0) != 0) {
        elem->flag = 0;
        return 1;
    }
    return 0;
}

s32 func_02077c70(Obj *self) {
    if (self->unk_C4 == 0) {
        return 0;
    }
    if (Unload(self, (u32) OVERLAY_0_ID) != 0) {
        self->unk_C4 = 0;
        return 1;
    }
    return 0;
}
