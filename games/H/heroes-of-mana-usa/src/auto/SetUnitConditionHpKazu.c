/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern MessageSystem *gMessage;
u8 *SetKazuByObj(void *, s32, s32, s32, s32, s32, s32, s32);
void SetUnitConditionHpKazu(void *obj) {
    u8 *r;
    gBattle->hpNumber =
        (HpNumberSprite *) SetKazuByObj(obj, 0xeb - gMessage->scrollPos + gMessage->scrollStep, 0x3a, 0, 0, 0, 0, 0);
    r = (u8 *) gBattle->hpNumber;
    r[0xb] |= 0x80;
}
