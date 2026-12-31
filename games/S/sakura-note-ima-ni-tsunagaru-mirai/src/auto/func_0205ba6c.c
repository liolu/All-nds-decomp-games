/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec;

s32 func_0205b78c(void *, s32, s32 *, s32 *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_02058994(void *, Vec *, s32, s32);
void func_0205a430(void *, s32);
s32 func_0205a9e4(void *, s32, Vec *, void *, s32 *, s32, s32);
s32 func_020597c4(s32);

s32 func_0205ba6c(void *obj, s32 arg1, s32 *px, s32 *py, s32 a4, s32 a5, s32 type, s32 a7, s32 a8, s32 a9, s32 a10) {
    Vec vec2;
    Vec vec1;
    s32 vx;
    s32 vy;
    s32 flag;
    s32 stepPos;
    s32 stepNeg;
    s16 cnt;
    s32 p;
    s32 prevX;
    s32 prevY;

    if (func_0205b78c(obj, arg1, &vx, &vy, a4, a5, type, a8, a9, a10, 0, 0) == 0) {
        s32 curX = 0;
        s32 curY = 0;
        s32 dx = vx >= 0 ? vx : -vx;
        s32 dy = vy >= 0 ? vy : -vy;
        stepPos = 0x6000;
        stepNeg = -0x6000;
        do {
            prevX = curX;
            prevY = curY;
            cnt = 0;
            if (dx > 0x6000) {
                curX = vx >= 0 ? stepPos : stepNeg;
                dx -= 0x6000;
            } else {
                dx = 0;
                curX = vx;
            }
            if (dy > 0x6000) {
                curY = vy >= 0 ? stepPos : stepNeg;
                dy -= 0x6000;
            } else {
                curY = vy;
                dy = 0;
            }
            stepPos += 0x6000;
            stepNeg -= 0x6000;
            func_02058994(obj, &vec2, curX, curY);
            func_0205a430(obj, 0);
            do {
                p = func_0205a9e4(obj, a7, &vec2, (u8 *) obj + 0x32C, &flag, 0, 1);
                if (p != 0) {
                    if (type != 3 || func_020597c4(p) == 6) {
                        curX = prevX;
                        curY = prevY;
                        func_02058994(obj, &vec2, curX, curY);
                    }
                    cnt++;
                }
            } while (p != 0);
            if (cnt != 0) {
                curX = prevX;
                curY = prevY;
            }
        } while (cnt == 0 && (dx != 0 || dy != 0));
        *px = curX;
        *py = curY;
    } else {
        func_02058994(obj, &vec1, vx, vy);
        *px = vx;
        *py = vy;
    }
    return 0;
}
