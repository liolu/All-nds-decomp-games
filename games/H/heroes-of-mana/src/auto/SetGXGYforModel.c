/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void objZahyou2ScreenZahyou(s32 *);
void AddPutOrder(void *);

void SetGXGYforModel(Unit *unit) {
    s32 position[3];
    position[0] = unit->posX;
    position[1] = unit->posY + unit->height;
    position[2] = unit->posZ;
    objZahyou2ScreenZahyou(position);
    if (!unit->unk_4_9) {
        unit->screenX = position[0];
        unit->screenY = position[1];
        unit->screenZ = position[2];
        if (unit->screenZ >= 0) {
            AddPutOrder(unit);
        }
    }
}
