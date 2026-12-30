/* compiler: 1.2/sp3 */
#include "m2c.h"

struct Stream {
    virtual void v0();
    virtual void v1();
    virtual s32 seek(s32 p);
    virtual s32 read(void *p, s32 n);
    s32 f4;
    s32 pos;
};

typedef struct Blk {
    u8 pad[0x8C0];
    u8 data[0x14F4 - 0x8C0];
} Blk;

typedef struct V {
    struct Stream *s;
    u32 magic;
    s32 x08;
    u32 w;
    s32 h;
    s32 x14;
    s32 x18;
    s32 x1c;
    u32 n20;
    s32 x24;
    s32 x28;
    s32 x2c;
    u32 n30;
    s32 x34;
    u8 pad38[0x20];
    s32 x58;
    s32 x5c;
    u8 pad60[0x4C];
    u32 xac;
    s32 xb0;
    Blk *blks;
    s32 xb8;
    s32 xbc;
    s32 xc0;
    s32 xc4;
    s32 xc8;
    u32 ncc;
    void *bufs[2];
    s32 xd8;
    s32 xdc;
    s32 xe0;
    s32 xe4;
    s32 xe8;
    s32 xec;
    s32 xf0;
    void *xf4;
    s32 xf8;
    u8 padfc[0xC];
    s32 base;
    s32 x10c;
    s32 x110;
    s32 x114;
    s32 x118;
    s32 x11c;
    s32 x120;
    s32 x124;
    s32 x128;
    u8 b12c;
} V;

extern "C" s32 Movie_AllocFrameBuffers(u32, s32, s32, s32, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
extern "C" void *VX_Malloc(s32);

extern "C" s32 Movie_ParseVxHeader(V *v, struct Stream *s, u32 n, u8 flag) {
    s32 i; /*D*/
    u32 j; /*D*/
    s32 pos; /*D*/
    s32 pos2; /*D*/
    u32 hdr;

    if (n < 3) {
        return 0;
    }
    v->ncc  = n + 1;
    v->s    = s;
    v->base = v->s->pos;
    v->b12c = flag;
    if (v->s->read(&v->magic, 0x30) == 0) {
        return 0;
    }
    if (v->magic != 0x53445856) {
        return 0;
    }
    v->xac = v->w;
    v->xb0 = v->h;
    v->x58 = 0;
    v->x5c = 0;
    if (v->w > 0x100) {
        return 0;
    }
    if (Movie_AllocFrameBuffers(v->w, v->h, v->x18, v->ncc, &v->xb8, &v->xbc, &v->xc0, &v->xc4, &v->xc8, &v->x34) == 0) {
        return 0;
    }
    for (i = 0; i < 2; i++) {
        v->bufs[i] = VX_Malloc(v->x24 + 0x400);
        if (v->bufs[i] == 0) {
            return 0;
        }
    }
    if (v->n20 != 0) {
        v->blks = (Blk *) VX_Malloc(v->n20 * sizeof(Blk));
        if (v->blks == 0) {
            return 0;
        }
    }
    v->x58  = 0;
    v->x5c  = 0;
    v->x10c = v->ncc;
    v->x110 = v->ncc + 1;
    v->x114 = v->x110;
    v->x118 = 0;
    v->x11c = v->ncc - 1;
    v->x120 = v->ncc - 2;
    v->x124 = 1;
    v->x128 = v->x124;
    v->xf8  = 0;
    pos     = v->s->pos;
    v->s->seek(v->x2c + v->base);
    v->xf4 = VX_Malloc(v->n30 * 8);
    if (v->s->read(v->xf4, v->n30 * 8) == 0) {
        return 0;
    }
    v->s->seek(pos);
    pos2 = v->s->pos;
    v->s->seek(v->x28 + v->base);
    for (j = 0; j < v->n20; j++) {
        if (v->s->read(v->blks[j].data, 0xC34) == 0) {
            return 0;
        }
    }
    v->s->seek(pos2);
    v->xf0 = 1;
    v->s->read(&hdr, 4);
    v->xd8 = hdr & 0xFFFF;
    v->xe8 = hdr >> 16;
    v->xe0 = 0;
    v->s->read(v->bufs[0], v->xd8 + 2);
    return 1;
}
