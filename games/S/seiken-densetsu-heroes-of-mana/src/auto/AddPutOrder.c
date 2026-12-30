/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 AddPutOrderSub(s32 *, s32);

void AddPutOrder(s32 object) {
    AddPutOrderSub(&gBattle->drawOrder, object);
}
