/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 timer;
    s32 frame;
    s32 flags;
} AnimOut;

void MIi_CpuClear16(s32, void *, s32);
void TensouKagePatPal(s32);
KagePattern *getNewPattern(u16, s32);
s32 getNewPatternPalette(u16, s32);
void getAnimation(s32 *, u16, u16, AnimOut *);

void SetKageTexAndPal(s32 unused, s32 arg) {
    AnimOut anim;
    s32 i;
    KageObj *kage;
    i    = 0;
    kage = gKageTextures;
    do {
        MIi_CpuClear16(0, kage, 0x110);
        kage->unk_CA      = 0;
        kage->patternNo   = 1;
        kage->paletteNo   = 1;
        kage->pat         = getNewPattern(kage->patternNo, 2);
        kage->pal         = getNewPatternPalette(kage->paletteNo, 2);
        kage->patternData = *kage->pat->anim;
        kage->kageIndex   = i;
        kage->unk_F6      = 0;
        getAnimation(kage->pat->anim, kage->kageIndex, kage->unk_F6, &anim);
        kage->offsetY  = anim.frame;
        kage->offsetX  = anim.timer;
        kage->offsetZ  = anim.flags;
        kage->unk_0_31 = 0;
        kage->unk_0_30 = 0;
        kage->unk_0_7  = 1;
        TensouKagePatPal(i);
        kage++;
        i++;
    } while (i < 4);
}
