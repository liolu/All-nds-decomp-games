#include "m2c.h"
extern s32 UnitSelector_GetType(s32);
extern s32 UnitSelector_GetIndex(s32);
s32 UnitSelector_Resolve(s32 *selectorRef, s32 mainUnit, u8 *unitList) {
    if (UnitSelector_GetType(*selectorRef) == 0) {
        return mainUnit;
    }
    if (UnitSelector_GetIndex(*selectorRef) >= 0) {
        s32 n = *(s32 *) (unitList + 4);
        if (UnitSelector_GetIndex(*selectorRef) < n) {
            return (*(s32 **) (unitList + 8))[UnitSelector_GetIndex(*selectorRef)];
        }
    }
    return 0;
}
