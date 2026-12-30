/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void OnStartFly(s32, s32, s32, s32);
void OnStartcul2(s32, s32, s32, s32, s32, s32);
void OnStartcul2ninja(s32, s32, s32, s32, s32);
void OnStartcul4onlyWater(s32, s32, s32, s32, s32);

s32 GetKisekiTable(s32 moveType, s32 startX, s32 startY, s32 destX, s32 destY, s32 levelMask) {
    switch (moveType) {
        case 1:
            OnStartFly(startX, startY, destX, destY);
            break;
        case 3:
            OnStartcul2ninja(startX, startY, destX, destY, levelMask);
            break;
        case 5:
            OnStartcul4onlyWater(startX, startY, destX, destY, levelMask);
            break;
        case 2:
            OnStartcul2(startX, startY, destX, destY, levelMask, 1);
            break;
        default:
            OnStartcul2(startX, startY, destX, destY, levelMask, 0);
            break;
    }
    gBattle->skipObjBitMap = 0;
}
