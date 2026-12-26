/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u16 a;
    u16 b;
} AnimeFrame;

typedef struct {
    u16 f0;
    u16 f2;
    u16 num;
    AnimeFrame frames[1];
} AnimeEntry;

typedef struct {
    u16 num;
    u16 offs[1];
} AnimeTable;

typedef struct {
    u16 f0;
    u16 tableOfs;
} Aob2Header;

u32 GetAnimeParasAob2Data(void *h, u32 id, u32 frame) {
    u32 b;
    AnimeFrame *g;
    int num;
    AnimeEntry *e;
    s32 a;
    u16 f0;
    AnimeTable *t;
    t = (AnimeTable *) ((u8 *) h + ((Aob2Header *) h)->tableOfs);
    if (t->num <= id) {
        return 0;
    }
    e   = (AnimeEntry *) ((u8 *) t + t->offs[id]);
    f0  = e->f0;
    num = e->num;
    h   = e->frames;
    if (num <= frame) {
        frame = 0;
    }
    g = (AnimeFrame *) h + frame;
    b = g->b;
    a = g->a;
    return a | ((f0 << 24) | (num << 16) | (b << 8));
}
