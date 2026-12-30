/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct TrsAnchor {
    u32 type : 5;
    u32 unitNo : 6;
    u32 anchorState : 2;
    u32 hookX : 6;
    u32 hookY : 6;
    u32 rest : 7;
} TrsAnchor;
void SetAnchorTrs(Unit *unit) {
    TrsAnchor *trs   = (TrsAnchor *) (gBattle->trsData + gBattle->trsOffset);
    trs->type        = 4;
    trs->unitNo      = unit->unitNo;
    trs->anchorState = unit->anchorState;
    trs->hookX       = unit->hookX;
    trs->hookY       = unit->hookY;
    gBattle->trsOffset += 4;
}
