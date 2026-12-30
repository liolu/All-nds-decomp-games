/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
/* MATCH 2.0/sp1p5 -profile */
int GetUnitType(Unit *unit) {
    UnitParamView *param;
    if (unit == 0) {
        return 0;
    }
    if (unit->active == 0) {
        return 0;
    }
    if (unit->nation >= 4) {
        return 0;
    }
    param = unit->param;
    if (param != 0) {
        return param->type;
    }
    return 0;
}
