/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct Vec32i {
    s32 x, y, z;
} Vec32i;
typedef struct PatternRef {
    u16 pad;
    u16 flags : 14;
    u16 top : 2;
} PatternRef;
typedef struct AnimOut {
    s32 timer, frame, flags;
} AnimOut;
typedef struct HitMarkBits {
    u32 p0 : 14;
    u32 action : 8;
    u32 p22 : 8;
    u32 animEnded : 1;
    u32 animOnce : 1;
    struct {
        u32 p0 : 10;
        u32 alpha : 5;
        u32 fadeAlpha : 5;
        u32 p20 : 12;
    } w4;
    u32 w8lo : 27;
    u32 f27 : 2;
    u32 w8hi : 3;
    u32 wc;
    u8 *r10;
} HitMarkBits;
void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
s32 GetRnd(void);
void getAnimation(void *, s32, s32, AnimOut *);
void ReadAnaFileOfsSize(s32, void *, s32);

typedef struct HitMarkObj {
    u32 w0;
    u32 w4;
    u32 w8;
    u32 wc;
    u8 *pattern;
    u32 w14;
    u8 pad18[0x40 - 0x18];
    Vec32i pos;
    u8 pad4c[0x94 - 0x4c];
    s32 scale;
    u8 pad98[0xAC - 0x98];
    u8 *texData;
    s32 patternSize;
    s32 unk_B4;
    s32 tex;
    s32 paletteAddr;
    s32 ownPaletteAddr;
    u8 padc4[0xCC - 0xC4];
    u16 kind;
    u16 unitNo;
    u8 padd0[0xF0 - 0xD0];
    struct HitMarkObj *next;
    u16 animNo;
    u16 animVariant;
    u16 frameNo;
    u16 frameTimer;
    u16 frameFlags;
    u16 hfe;
    u8 pad100[0x110 - 0x100];
} HitMarkObj;

HitMarkObj *SetOneHitMarkWork(s32 markNo, Vec32i *position, s32 unitNo) {
    HitMarkObj *model;
    HitMarkObj *mark;
    AnimOut anim;
    s32 rnd;
    model = (HitMarkObj *) gBattle->hitMarkModel;
    mark  = OS_AllocFromHeap(0, -1, 0x110);
    MIi_CpuClear16(0, mark, 0x110);
    mark->kind                     = 4;
    mark->unitNo                   = unitNo;
    mark->pos.x                    = position->x;
    mark->pos.y                    = position->y;
    mark->pos.z                    = position->z;
    ((HitMarkBits *) mark)->action = 0xB;
    mark->wc |= 0x1000000;
    *(u16 *) ((u8 *) mark + 0x2C)        = 0;
    *(u16 *) ((u8 *) mark + 0x5C)        = 0;
    ((HitMarkBits *) mark)->w4.alpha     = 0x14;
    ((HitMarkBits *) mark)->w4.fadeAlpha = 0x1F;
    *(u16 *) ((u8 *) mark + 0xCA)        = *(u16 *) ((u8 *) model + 0xCA);
    *(u16 *) ((u8 *) mark + 0x1A)        = *(u16 *) ((u8 *) model + 0x1A);
    *(u16 *) ((u8 *) mark + 0x1C)        = *(u16 *) ((u8 *) model + 0x1C);
    mark->pattern                        = model->pattern;
    ((PatternRef *) mark->pattern)->flags += 1;
    mark->w14         = 0;
    mark->patternSize = model->patternSize;
    mark->paletteAddr = mark->ownPaletteAddr = model->paletteAddr;
    mark->animNo                             = markNo;
    if (markNo == 0x14) {
        rnd         = GetRnd() % 75;
        mark->scale = ((rnd << 12) / 100) + 0x1000;
    }
    mark->animVariant           = 0;
    ((HitMarkBits *) mark)->f27 = 1;
    getAnimation(*(void **) (mark->pattern + 0x10), mark->animNo, mark->animVariant, &anim);
    mark->frameNo                     = anim.frame;
    mark->frameTimer                  = anim.timer;
    mark->frameFlags                  = anim.flags;
    ((HitMarkBits *) mark)->animOnce  = 1;
    ((HitMarkBits *) mark)->animEnded = 0;
    mark->w0 |= 0x80;
    mark->w0 |= 0x40;
    mark->scale = 0x1000;
    mark->w4 |= 0x200;
    if (*(s32 *) (mark->pattern + 4) == 0) {
        mark->texData = (u8 *) (*(s32 *) (mark->pattern + 8) + (*(s32 *) (*(u8 **) (mark->pattern + 0xC) + 4) & 0xFFFFFF));
    } else {
        mark->texData = OS_AllocFromHeap(0, -1, mark->patternSize + 0xC);
        ReadAnaFileOfsSize(*(s32 *) (mark->pattern + 4) + (*(s32 *) (*(u8 **) (mark->pattern + 0xC) + 4) & 0xFFFFFF),
                           mark->texData, mark->patternSize + 0xC);
    }
    mark->tex           = -1;
    mark->unk_B4        = -1;
    mark->next          = (HitMarkObj *) gBattle->mapObjects;
    gBattle->mapObjects = (KageObj *) mark;
    return mark;
}
