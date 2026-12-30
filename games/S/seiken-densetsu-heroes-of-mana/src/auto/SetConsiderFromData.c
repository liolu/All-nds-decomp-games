/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"

extern signed char GetHookObjNo(unsigned int, unsigned int);
extern void SetHookCondSt(void *);
extern void changeAnchoMode(void *);

void SetConsiderFromData(void *o, int mode, int x, int y) {
    Unit *unit            = (Unit *) o;
    unit->considerType_s8 = 0;
    unit->considerX_s8    = -1;
    unit->considerY       = -1;
    unit->considerTarget  = -1;
    switch (mode) {
        case 0:
            unit->considerType_s8 = 0;
            break;
        case 1:
            unit->considerType_s8 = 1;
            unit->considerX_s8    = x;
            unit->considerY       = y;
            break;
        case 2:
            unit->considerType_s8 = 0;
            unit->hookX           = x;
            unit->hookY           = y;
            unit->anchorFrames    = 0x5A;
            unit->anchorState     = 2;
            unit->sendAnchor      = 1;
            unit->hookNo          = GetHookObjNo(unit->hookX, unit->hookY);
            SetHookCondSt(o);
            changeAnchoMode(o);
            break;
    }
}
