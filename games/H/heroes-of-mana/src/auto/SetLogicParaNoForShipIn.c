/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void SetCreateInShipPara(s32);

void SetLogicParaNoForShipIn(s32 idx, u32 v) {
    if (idx < 4) {
        Nation *r       = &gGameData->nations[idx];
        r->buildLogicNo = v;
        SetCreateInShipPara(idx);
    }
}
