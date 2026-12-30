/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void ReleaseFlyArmWork(void);
void StopAllAikyoEffect(void);
void releaseUnitIconWorkOne(Unit *);
void ReleaseObjWorkOne(Unit *);
void CloseNowInputScMode(void);
void ObjSet_allclear(void) {
    Unit *p = gUnits;
    s32 i;
    ReleaseFlyArmWork();
    StopAllAikyoEffect();
    i = 0;
    do {
        if (p->active != 0) {
            releaseUnitIconWorkOne(p);
            ReleaseObjWorkOne(p);
            p->active = 0;
        }
        i++;
        p++;
    } while (i < 0x42);
    CloseNowInputScMode();
}
