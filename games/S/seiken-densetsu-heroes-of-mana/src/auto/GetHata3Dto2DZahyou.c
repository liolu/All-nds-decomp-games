/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    int x;
    int y;
    int z;
} VecPos;
extern void objZahyou2ScreenZahyou(VecPos *);
void GetHata3Dto2DZahyou(int *screenX, int *screenY) {
    VecPos pos;
    BattleState *battle = gBattle;
    pos.x               = battle->flagPosX;
    pos.y               = battle->flagPosY;
    pos.z               = battle->flagPosZ;
    objZahyou2ScreenZahyou(&pos);
    *screenX = pos.x;
    *screenY = pos.y;
}
