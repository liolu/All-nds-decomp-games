/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern s32 *Get_aONEOBJadrsByCharno(s32);
s32 GetDireOfUnit(s32 c) {
    s32 *p = Get_aONEOBJadrsByCharno(c);
    s32 r;
    if (p != 0) {
        r = GET_BITS(*p, 8, 3);
    } else {
        r = -1;
    }
    return r;
}
