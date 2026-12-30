#include "m2c.h"
extern s32 UnitSelector_GetType(s32);
extern s32 UnitSelector_GetIndex(s32);
s32 UnitSelector_Resolve(s32 *arg0, s32 arg1, u8 *arg2) {
    if (UnitSelector_GetType(*arg0) == 0) {
        return arg1;
    }
    if (UnitSelector_GetIndex(*arg0) >= 0) {
        s32 n = *(s32 *) (arg2 + 4);
        if (UnitSelector_GetIndex(*arg0) < n) {
            return (*(s32 **) (arg2 + 8))[UnitSelector_GetIndex(*arg0)];
        }
    }
    return 0;
}
