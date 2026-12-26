/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s8 r, g, b;
    u8 a;
} Color;
typedef struct {
    s32 ofs0;
    s32 ofs4;
    u32 count;
} Image;
typedef struct {
    void *a;
    void *b;
    void *c;
    void *d;
    u8 pad[8];
    s8 r;
    s8 g;
    s8 bl;
    u8 pad2[0xD];
    u8 al;
    u8 pad3;
    u8 flag;
} Sprite;
typedef struct {
    Sprite *sprite;
    void *obj;
    void *image;
    s32 pad;
} Entry;
typedef struct {
    u8 pad[0xDB8];
    Entry e[0x20];
    s32 count;
} Self;

void *func_ov002_020ccd80(void *, s32, s32);
void *func_0204e330(s32);
void func_02057970(void *);
void func_02057a08(void *, Sprite *);
void func_0204c844(void *, void *, s32, s32);
extern void *data_020bd660;
extern u8 data_020b8274[];

static inline u8 *Frame(Image *img, u32 n) {
    if (img->count <= n) {
        n = 0;
    }
    return (u8 *) img + (img->ofs4 + n * 0x240);
}
void *func_ov002_020d9a2c(Self *self, u16 *ids, Color *color, u32 frame) {
    Image *img;
    Image *pal;
    Sprite *sp;
    void *obj;
    s32 i;
    void *const *pd;

    if (self->count >= 0x20) {
        return 0;
    }
    for (i = 0; i < 0x20; i++) {
        if (self->e[i].obj == 0) {
            break;
        }
    }
    if (i == 0x20) {
        return 0;
    }
    pd       = &data_020bd660;
    sp       = self->e[i].sprite;
    img      = func_ov002_020ccd80(*pd, ids[0], 0);
    pal      = func_ov002_020ccd80(*pd, ids[1], 0);
    sp->a    = (u8 *) img + img->ofs0;
    sp->b    = Frame(img, frame);
    sp->c    = (u8 *) pal + pal->ofs0;
    sp->d    = (u8 *) pal + pal->ofs4;
    sp->r    = color->r;
    sp->g    = color->g;
    sp->bl   = color->b;
    sp->al   = color->a;
    sp->flag = 0;
    obj      = func_0204e330(0x28);
    if (obj != 0) {
        func_02057970(obj);
    }
    func_02057a08(obj, sp);
    self->e[i].obj   = obj;
    self->e[i].image = pal;
    if (img != 0) {
        func_0204c844(data_020b8274, img, 0, 0);
    }
    self->count++;
    return obj;
}
