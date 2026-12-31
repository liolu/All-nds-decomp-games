/* compiler: 2.0/sp2p2 */
#include "m2c.h"


typedef struct {
    u8 unk0[0x3148];
    u32 flags;
} Ctx;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    u8 unk0[0x84];
    s32 handle;
} Mgr;

void func_0205327c(Ctx *, s32 *, s32 *);
void func_02053ef0(Ctx *, s32 *, s32 *);
void *func_020565f4(void *);
void func_0205881c(void *, Vec *);
s32 func_0202f650(s32);
s32 func_0202abf8(s32, s32);
void func_02040dc8(s32 *, s32, s32, s32);
void func_0205326c(Ctx *, s32, s32);
void func_01ffebd8(s32);
s32 func_01fff1e0(s32);
extern Mgr data_021c0648;
extern Ctx *data_021c1500;
extern u8 data_021c1518[];

s32 func_0204a920(s32 arg0) {
    Vec pos;
    s32 x;
    s32 y;
    s32 ox;
    s32 oy;
    s32 h;
    s32 ax;
    s32 ay;
    s32 handle;

    data_021c1500->flags &= ~0x20;
    data_021c1500->flags |= 1;
    data_021c1500->flags |= 2;
    func_0205327c(data_021c1500, &x, &y);
    func_02053ef0(data_021c1500, &ox, &oy);
    func_0205881c(func_020565f4(data_021c1518), &pos);
    ax = x - (pos.x >> 12);
    ay = y - (pos.y >> 12);
    handle = *(s32 *) ((u8 *) &data_021c0648 + 0x84);
    ax += ox;
    ay += oy;
    x = ax;
    y = ay;
    h = func_0202f650(handle);
    if (func_0202abf8(arg0, 2) == 0) {
        s32 n = func_0202abf8(arg0, 1);
        s32 step;
        s32 t;

        if (n == 0) {
            step = 0x1000;
        } else {
            step = 0x1000 / n;
        }
        for (t = 0; t <= 0x1000; t += step) {
            s32 cx;
            s32 cy;

            func_02040dc8(&cx, x, 0, t);
            func_02040dc8(&cy, y, 0, t);
            func_0205326c(data_021c1500, cx, cy);
            func_01ffebd8(data_021c0648.handle);
            if (func_01fff1e0(h) != 0) {
                break;
            }
        }
    } else {
        s32 v = func_0202abf8(arg0, 2);
        s32 px;
        s32 py;
        s32 dx;
        s32 dy;
        int mx;
        int my;

        px = x << 12;
        py = y << 12;
        dy = v;
        dx = dy;
        if (0 - px < 0) {
            dx *= -1;
        }
        if (0 - py < 0) {
            dy *= -1;
        }
        do {
            mx = my = 1;
            if (dx < 0) {
                if (px > 0) {
                    px += dx;
                } else {
                    px = mx = 0;
                }
            } else {
                if (px < 0) {
                    px += dx;
                } else {
                    px = mx = 0;
                }
            }
            if (dy < 0) {
                if (py > 0) {
                    py += dy;
                } else {
                    py = my = 0;
                }
            } else {
                if (py < 0) {
                    py += dy;
                } else {
                    py = my = 0;
                }
            }
            func_0205326c(data_021c1500, px >> 12, py >> 12);
            func_01ffebd8(data_021c0648.handle);
            if (func_01fff1e0(h) != 0) {
                break;
            }
        } while (mx != 0 || my != 0);
    }
    func_0205326c(data_021c1500, 0, 0);
    data_021c1500->flags &= ~1;
    data_021c1500->flags |= 2;
    return 1;
}
