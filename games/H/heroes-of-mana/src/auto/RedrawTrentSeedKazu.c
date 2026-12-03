/* compiler: 2.0/sp1 -profile */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    u8 pad4[7];
    u8 flip : 1;
    u8 rest : 7;
    u32 padc;
    u32 p0 : 10;
    u32 dx : 5;
    u32 dy : 5;
    u32 p1 : 12;
} Seed;

typedef struct {
    u8 pad0[0x1F4];
    Seed *seed;
    u8 pad1f8[8];
    u32 kazu;
} Ctl;

typedef struct {
    u8 pad0[0x210];
    u32 lo : 14;
    u32 k : 14;
    u32 hi : 4;
    u8 pad214[0x2D0 - 0x214];
} Ent;

typedef struct {
    u8 pad0[0x28];
    Ent *ent;
} Wld;

extern Ctl *data_ov000_02051548;
extern Wld *data_0203673c;
void DeleteNoAnimeObjOnlyOne(Seed *);
void Ring_SoundEffect(s32);
s32 SetKazuByObj(s32, s32, s32, s32, s32, s32, s32, s32);

void RedrawTrentSeedKazu(s32 idx) {
    Seed *q = data_ov000_02051548->seed;
    s32 x   = q->x + q->dx;
    s32 y   = q->y + q->dy;
    s32 f   = q->flip;

    DeleteNoAnimeObjOnlyOne(q);
    Ring_SoundEffect(0x65);
    SetKazuByObj(data_0203673c->ent[idx].k, x, y, 0, 1, 0, f, 0x14);
    data_ov000_02051548->seed = (Seed *) SetKazuByObj(data_0203673c->ent[idx].k, x, y, 0, 0, 0, f, 0);
    data_ov000_02051548->kazu = data_0203673c->ent[idx].k;
}
