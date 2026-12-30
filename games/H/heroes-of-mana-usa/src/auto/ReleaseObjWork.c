/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void ReleaseHitMarkSt(void);
extern void ReleaseFlyArmAll(void);
extern void InitializeMap_Object(void);
extern void ReleaseNoneAnimeTex(void *);
extern void ReleaseObjWorkOne(void *);
extern void DeleteTexPalMap(int, int);
extern void DeleteAllObjPal(int);
extern void DeleteAllObjPat(int);
extern void OS_FreeToHeap(int, int, void *);
extern void MIi_CpuClear16(int, void *, int);

void ReleaseObjWork(void) {
    Unit *unit = gUnits;
    KageObj *kage;
    int i;
    KageObj *kage2;
    int j;
    ReleaseHitMarkSt();
    ReleaseFlyArmAll();
    InitializeMap_Object();
    ReleaseNoneAnimeTex((u8 *) gBattle + 0x510);
    ReleaseNoneAnimeTex((u8 *) gBattle + 0x528);
    i = 0;
    do {
        ReleaseObjWorkOne(unit);
        i++;
        unit++;
    } while (i < 0x42);
    kage = gKageTextures;
    i    = 0;
    do {
        if (kage->pal != 0) {
            DeleteTexPalMap(kage->pltt, kage->pal->size);
        }
        i++;
        kage++;
    } while (i < 4);
    DeleteAllObjPal((int) gBattle->patternPaletteList_ptr);
    gBattle->patternPaletteList_ptr = 0;
    DeleteAllObjPat((int) gBattle->patternList_ptr);
    j                        = 0;
    kage2                    = gKageTextures;
    gBattle->patternList_ptr = 0;
    gBattle->effectTexLoaded = 0;
    do {
        if (kage2->pat != 0 && kage2->pat->unk_4 != 0 && kage2->unk_AC != 0) {
            OS_FreeToHeap(0, -1, kage2->unk_AC);
            kage2->unk_AC = 0;
        }
        MIi_CpuClear16(0, kage2, 0x110);
        j++;
        kage2++;
    } while (j < 4);
    MIi_CpuClear16(0, gUnits, 0x4620);
}
