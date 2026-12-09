/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec;

typedef struct Obj {
    s16 x;
    s16 y;
    s16 z;
    u8 p6[2];
    u8 c8;
    u8 c9;
    u8 cA;
    u8 screen : 1;
    u8 fb1 : 1;
    u8 type : 2;
    u8 fb4 : 1;
    u8 shape : 2;
    u8 adj : 1;
    u32 pC;
    u32 hflip : 1;
    u32 tidx : 8;
    u32 dbl : 1;
    u32 ox : 5;
    u32 oy : 5;
    u32 r20 : 12;
    Vec pos;
    struct Obj *next;
} Obj;

typedef struct {
    s16 a0;
    u8 p2[6];
    u16 a8;
    u16 aA;
    u16 aC;
    u8 bE;
    u8 pF;
    s32 l10;
} Ent;

typedef struct {
    u8 p0[0x30];
    s32 flags;
    u8 p34[0x79c - 0x34];
    Obj *head;
} Work;

typedef struct {
    u8 p0[0x455];
    s8 shift;
} Work2;

typedef struct {
    u8 p0[8];
    u16 count;
} Cnt1;

void CopyVecFx32(Vec *, Vec *);
s32 objZahyou2ScreenZahyou(Vec *);
void setPutObjData2(u16, s32);
extern Work *data_ov000_02051548;
extern Work2 *data_ov000_02051550;
extern u8 data_ov003_020a9914[];
extern u16 data_ov003_020aea9c;
extern Ent data_ov003_020aeaa4[];
extern Cnt1 data_ov003_020af99c;
extern Ent data_ov003_020af9ac[];

void NoAnimeObjPutSync(void) {
    Ent *ent[2];
    s32 cnt[2];
    Vec v;
    Obj *obj;
    s32 d;

    obj = data_ov000_02051548->head;
    if (obj == NULL) {
        return;
    }
    cnt[0] = data_ov003_020aea9c;
    ent[0] = &data_ov003_020aeaa4[data_ov003_020aea9c];
    cnt[1] = data_ov003_020af99c.count;
    ent[1] = &data_ov003_020af9ac[data_ov003_020af99c.count];
    while (obj != NULL) {
        if (cnt[obj->screen] == 0x80) {
            obj = obj->next;
            continue;
        }
        if (obj->adj) {
            obj->x -= data_ov000_02051550->shift;
        }
        if ((obj->screen == 0 && (data_ov000_02051548->flags & 0x10)) ||
            (obj->screen == 1 && (data_ov000_02051548->flags & 0x20000))) {
            ent[obj->screen]->a0 = -0x7FFF;
            if (obj->type == 2) {
                CopyVecFx32(&obj->pos, &v);
                if (objZahyou2ScreenZahyou(&v) == 1) {
                    obj->x = v.x - obj->ox;
                    obj->y = v.y - obj->oy;
                } else {
                    obj = obj->next;
                    continue;
                }
            }
            if (obj->type == 1) {
                ent[obj->screen]->a8 = (obj->y - data_ov003_020a9914[obj->tidx]) | (obj->c8 << 14) | (obj->dbl << 13);
            } else {
                ent[obj->screen]->a8 = obj->y | (obj->c8 << 14) | (obj->dbl << 13);
            }
            ent[obj->screen]->a8 |= obj->hflip << 10;
            ent[obj->screen]->aA  = (obj->x & 0x1FF) | (obj->c9 << 14);
            ent[obj->screen]->aC  = obj->z | (obj->cA << 12) | (obj->shape << 10);
            ent[obj->screen]->bE  = obj->shape;
            ent[obj->screen]->l10 = 0;
            ent[obj->screen]++;
            cnt[obj->screen]++;
        }
        obj = obj->next;
    }
    d = cnt[0] - data_ov003_020aea9c;
    if (d != 0) {
        setPutObjData2(d, 0);
    }
    d = cnt[1] - data_ov003_020af99c.count;
    if (d != 0) {
        setPutObjData2(d, 1);
    }
}
