/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec;

void func_02058994(void *, Vec *, s32, s32);
void func_0205a430(void *, s32);
s32 func_0205a9e4(void *, s32, Vec *, void *, s32 *, s32, s32);
s32 func_02057c1c(s32);
void func_02057b7c(s32);

s32 func_0205bda0(void *obj, s32 arg1, s32 *px, s32 *py) {
    Vec vec;
    s32 flag;
    s32 ret = 0;
    s32 prevX;
    s32 prevY;
    s32 stepPos;
    s32 stepNeg;
    s16 cnt;
    s32 p;
    {
        s32 curX;
        s32 curY;
        s32 dx;
        s32 dy;
        dx = *px;
        if (dx < 0) dx = -dx;
        dy = *py;
        if (dy < 0) dy = -dy;
        stepPos = 0x6000;
        stepNeg = -0x6000;
        cnt = 0;
        curX = 0;
        curY = 0;
    do {
        prevX = curX;
        prevY = curY;
        if (dx > 0x6000) {
            dx -= 0x6000;
            curX = *px >= 0 ? stepPos : stepNeg;
        } else {
            dx = 0;
            curX = *px;
        }
        if (dy > 0x6000) {
            dy -= 0x6000;
            curY = *py >= 0 ? stepPos : stepNeg;
        } else {
            dy = 0;
            curY = *py;
        }
        stepPos += 0x6000;
        stepNeg -= 0x6000;
        func_02058994(obj, &vec, curX, curY);
        func_0205a430(obj, 0);
        do {
            p = func_0205a9e4(obj, arg1, &vec, (u8 *) obj + 0x32C, &flag, 0, 1);
            if (p != 0 && func_02057c1c(p) == 0) {
                func_02057b7c(p);
                cnt++;
            }
        } while (p != 0);
    } while (cnt == 0 && (dx != 0 || dy != 0));
    if (cnt == 0) {
        *px = curX;
        *py = curY;
    } else {
        *px = prevX;
        *py = prevY;
        ret = 1;
    }
    }
    return ret;
}
