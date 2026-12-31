/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020587ec(void *self, s32 *x, s32 *y);
s32 func_02009348(s32 a, s32 b);
void func_02058db8(void *self, s32 x, s32 step);
void func_02058dcc(void *self, s32 y, s32 step);

static inline s32 Abs(s32 a) { return a >= 0 ? a : -a; }

void func_02058cec(void *self, s32 x, s32 y, s32 speed) {
    s32 curX;
    s32 curY;
    s32 dx;
    s32 dy;
    s32 t;
    s32 stepY;

    func_020587ec(self, &curX, &curY);
    dx = x - curX;
    dy = y - curY;
    if (Abs(dx) > Abs(dy)) {
        t = func_02009348(dx, speed << 0xC);
        if (t == 0) {
            stepY = speed;
        } else {
            stepY = func_02009348(dy, t << 0xC);
        }
    } else {
        stepY = speed;
        t = func_02009348(dy, speed << 0xC);
        if (t != 0) {
            speed = func_02009348(dx, t << 0xC);
        }
    }
    func_02058db8(self, x, speed);
    func_02058dcc(self, y, stepY);
}
