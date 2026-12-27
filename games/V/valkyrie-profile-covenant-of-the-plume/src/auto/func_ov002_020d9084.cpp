/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Slot {
    void *p;
    u32 a;
    u32 b;
    u32 arr[8];
    u16 id;
    u8 f;
    u8 g;
};
struct Mgr {
    u8 p[0x3c4];
    Slot s[52];
};
struct Battle {
    u8 p[0x28];
    Mgr *m;
};
struct Sys {
    u8 p[0xa60];
    Battle *b;
};
struct Obj {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C(s32 a);
    u8 p[0x11];
    u8 done;
    u8 n;
    u8 q;
    u16 ids[8];
};
extern "C" {
extern Sys data_020bcc00;
void func_ov002_020cd658(void *m, u16 id);
static inline u16 Find(Mgr *self, u16 id) {
    s32 i;
    for (i = 0; i < 52; i++) {
        if (id == self->s[i].id) {
            break;
        }
    }
    return i;
}
static inline s32 Get(Mgr *self, u16 id) {
    u16 k = Find(self, id);
    s32 r;
    if (k != 52) {
        r = self->s[k].g;
    } else {
        r = 0;
    }
    return r;
}
void func_ov002_020d9084(Obj *self) {
    s32 i;
    for (i = 0; i < self->n; i++) {
        u16 id = self->ids[i];
        if (id != 0) {
            Battle *b = data_020bcc00.b;
            if (Get(b->m, id) == 0) {
                func_ov002_020cd658(b, id);
                self->ids[i] = 0;
            }
            break;
        }
    }
    if (i != self->n) {
        self->done = 1;
        return;
    }
    self->v1C(0);
}
}
