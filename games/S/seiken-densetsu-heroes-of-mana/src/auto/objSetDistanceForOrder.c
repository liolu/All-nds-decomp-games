/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void SetTrsObjCommand(int, int, int, int);
void setConsiderTypeByXZ(void *, int, int);
void MoveSetOneUnit(void *, int, int);
int objSetDistanceForOrder(u8 *obj, int x, int z) {
    if (gBattle->isMultiplayer && gBattle->isChild) {
        SetTrsObjCommand(0, obj[0x38], x, z);
        setConsiderTypeByXZ(obj, x, z);
        return 1;
    } else {
        MoveSetOneUnit(obj, x, z);
        return 1;
    }
}
