/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
u32 GetObjAlpha(Unit *obj) {
    if (obj->scriptFading) {
        return obj->scriptAlpha;
    }
    if (obj->fadeAlpha == 31) {
        return obj->alpha;
    }
    return obj->fadeAlpha;
}
