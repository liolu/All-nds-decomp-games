/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    u16 w;
    u16 y;
} Entry;

typedef struct {
    u16 count;
    u8 pad[0xA];
    Entry *entries;
} Hdr;

typedef struct {
    u8 pad[0x1C];
    Hdr *hdr;
} Mid;

typedef struct {
    void **vt;
    Mid *mid;
    u8 pad[0x10];
    s32 f18;
    u8 pad2[4];
    u16 f20;
} Obj;

void func_0205c4a0(Obj *self, u32 arg1) {
    Hdr *h;
    Entry *e;
    u16 sum;
    s32 i;

    h = self->mid->hdr;
    if (h->count <= arg1) {
        return;
    }
    sum = 0;
    i   = 0;
    e   = h->entries;
    if ((s32) arg1 > 0) {
        do {
            i += 1;
            sum += e->w;
            e++;
        } while (i < (s32) arg1);
    }
    self->f18 = sum << 0xC;
    self->f20 = 0;
    (*(void (**)(void *, u32, s32))((u8 *) self->vt + 0x1C))(self, arg1, 0);
}
