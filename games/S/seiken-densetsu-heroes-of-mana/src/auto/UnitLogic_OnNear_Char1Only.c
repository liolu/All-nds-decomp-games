#include "m2c.h"
s32 GetAooNoFromCharNo(s32);
s32 distanceForBattle(s32, s32);
void changeOcc(s32, s32, s32, s32);

s32 UnitLogic_OnNear_Char1Only(s32 a, s32 b) {
    if (b != GetAooNoFromCharNo(1)) {
        return 0;
    }
    if (distanceForBattle(b, a) == 1) {
        changeOcc(3, a, b, 0);
        return 1;
    }
    changeOcc(2, a, b, 0);
    return 1;
}
