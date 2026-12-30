/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void ObjSet_allclear(void);
void ChangeGamenMode(void);
void StockCameraPositon(void);

void Routine_KyotenChange(s16 x) {
    ObjSet_allclear();
    gBattle->mapNo = x;
    ChangeGamenMode();
    StockCameraPositon();
}
