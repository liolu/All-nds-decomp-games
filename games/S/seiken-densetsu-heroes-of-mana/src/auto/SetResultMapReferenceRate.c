/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
extern int GetMapSitePer(int);
void SetResultMapReferenceRate(int a) {
    unsigned r  = GetMapSitePer(a);
    unsigned *p = (unsigned *) gGameData->result;
    p[4]        = (p[4] & ~0x3fc000) | ((r << 24) >> 10);
}
