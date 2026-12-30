/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct TrsEtc {
    u32 kind : 5;
    u32 subKind : 3;
    u32 nation : 8;
    u32 unk_16 : 16;
} TrsEtc;
void SetTrsDataForEtc(void *, s32);
void PutNowCanMakeUnitKazu(void);
void checkUnitKazuInShip(u32 nation) {
    TrsEtc trs;
    if (gBattle->isMultiplayer && !gBattle->isChild) {
        trs.kind    = 8;
        trs.subKind = 3;
        trs.nation  = nation;
        SetTrsDataForEtc(&trs, 4);
    }
    if (nation == gBattle->myNation && gBattle->inShip) {
        PutNowCanMakeUnitKazu();
    }
}
