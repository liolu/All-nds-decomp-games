/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct PaletteRef {
    u16 unk_0;
    u16 refCount : 14;
    u16 unk_2_14 : 2;
} PaletteRef;
typedef struct PatternRef {
    u8 pad[0x10];
    s32 *animData;
} PatternRef;
typedef struct HitMarkObj {
    u8 pad0[0x10];
    PatternRef *pat;
    PaletteRef *pal;
    u8 pad18[2];
    u16 patternNo;
    u16 paletteNo;
    u8 pad1e[0xb0 - 0x1e];
    s32 patternData;
    u8 padb4[0xca - 0xb4];
    u16 unk_CA;
    u8 padcc[0x110 - 0xcc];
} HitMarkObj;
void *OS_AllocFromHeap(s32, s32, s32);
void MIi_CpuClear16(u16, void *, u32);
PatternRef *getNewPattern(u16, s32);
PaletteRef *getNewPatternPalette(u16, s32);
PatternRef *SearchObjPat(u16, s32);
PaletteRef *SearchObjPal(u16, s32);
void SetHitMarkPal(HitMarkObj *);

void SetHitMarkTexAndPal(void) {
    HitMarkObj *hitMark = OS_AllocFromHeap(0, -1, 0x110);
    MIi_CpuClear16(0, hitMark, 0x110);
    hitMark->unk_CA    = 0;
    hitMark->patternNo = 0;
    hitMark->paletteNo = hitMark->unk_CA;
    if (gBattle->isMultiplayer && gBattle->isChild && gBattle->unk_14_5) {
        hitMark->pat = SearchObjPat(hitMark->patternNo, 2);
        ((PaletteRef *) hitMark->pat)->refCount++;
        hitMark->pal = SearchObjPal(hitMark->paletteNo, 2);
        hitMark->pal->refCount++;
    } else {
        hitMark->pat = getNewPattern(hitMark->patternNo, 2);
        hitMark->pal = getNewPatternPalette(hitMark->paletteNo, 2);
    }
    hitMark->patternData = *hitMark->pat->animData;
    SetHitMarkPal(hitMark);
    gBattle->hitMarkModel = (KageObj *) hitMark;
}
