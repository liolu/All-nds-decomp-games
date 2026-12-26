/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    u16 flags;
} Aob2Obj;

typedef struct {
    u16 vram[2][2];
    u16 size[2][2];
    u16 pal[2];
    u8 unk_14[4];
    u8 side[2];
    u16 id;
    u8 cur;
    u8 unk_1d;
    u16 wait;
    u16 cell;
    u16 unk_22;
    u16 num;
    u16 last[2];
} Aob2Work;

int GetAnimeParasAob2Data(void *, u16, int);

void ObjAnimePatWorkSetForAob2Data(Aob2Obj *obj, Aob2Work *w) {
    u32 v;
    u16 i;
    u16 j;
    u16 sz;
    u16 num;
    u16 wait;
    u16 cell;
    v    = GetAnimeParasAob2Data(obj, w->id, 0);
    num  = (v >> 16) & 0xFF;
    cell = v & 0xFF;
    sz   = (v >> 24) & 0xFF;
    wait = (v >> 8) & 0xFF;
    if (obj->flags & 0x8000) {
        sz = sz * 2;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            w->size[i][j] = 0;
            w->size[i][j] = sz;
            w->vram[i][j] = 0xFFFF;
            w->side[i]    = 0;
        }
    }
    w->cur     = 0;
    w->wait    = wait;
    w->cell    = cell;
    w->num     = num;
    w->last[0] = 0xFFFF;
    w->last[1] = 0xFFFF;
}
