/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 deleteObjCharDataInVBlank();
s32 ObjWorkInitialize();
s32 KihonPalTrans();
s32 IconPalTrans();
s32 MesPalTransToObjPal();
s32 DeleteNoAnimeObj(s32);
extern DisplayWork *gDisplay;

void InitObjectETC(s32 unused) {
    DeleteNoAnimeObj(unused);
    deleteObjCharDataInVBlank();
    ObjWorkInitialize();
    gDisplay->vram      = 1;
    gDisplay->unk_608_0 = 1;
    KihonPalTrans();
    IconPalTrans();
    MesPalTransToObjPal();
}
