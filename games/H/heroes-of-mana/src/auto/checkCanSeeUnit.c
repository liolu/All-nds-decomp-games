/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 Get_aONEOBJadrsByCharno(s32);
s32 checkCanSeeUnitByUser();

s32 checkCanSeeUnit(s32 charNo) {
    s32 visible;

    if (Get_aONEOBJadrsByCharno(charNo) == 0) {
        visible = 0;
    } else {
        visible = checkCanSeeUnitByUser();
    }
    return visible;
}
