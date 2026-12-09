/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern void GetXZOfUnit(void *, s32 *, s32 *);
extern void TG_setObjDirection_withRelay(void *, s32);

void TG_objLookObj_withRelay(void *a, void *b) {
    s32 ax;
    s32 az;
    s32 bx;
    s32 bz;
    s32 dir;

    GetXZOfUnit(a, &ax, &az);
    GetXZOfUnit(b, &bx, &bz);
    if (ax > bx) {
        if (az > bz) {
            dir = 3;
        } else if (az == bz) {
            dir = 2;
        } else {
            dir = 1;
        }
    } else if (ax == bx) {
        if (az > bz) {
            dir = 4;
        } else {
            dir = 0;
        }
    } else if (ax < bx) {
        if (az > bz) {
            dir = 5;
        } else if (az == bz) {
            dir = 6;
        } else {
            dir = 7;
        }
    }
    TG_setObjDirection_withRelay(a, dir);
}
