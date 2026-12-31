/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_0[0x3148];
    u32 flags;
} Ctx;

typedef struct {
    u8 unk_0[0x84];
    void *handle;
} Sys;

s32 func_0202abf8(void *, s32);
void func_02053244(Ctx *, s32 *, s32 *);
void *func_0202f650(void *);
void func_0205326c(Ctx *, s32, s32);
void func_01ffebd8(void *);
s32 func_01fff1e0(void *);
extern Sys data_021c0648;
extern Ctx *data_021c1500;

s32 func_0204a7bc(void *script) {
    s32 cx;
    s32 cy;
    s32 dx;
    s32 dy;
    s32 tx;
    s32 ty;
    s32 x;
    s32 y;
    s32 mx;
    s32 my;
    void *h;

    tx = func_0202abf8(script, 1) << 12;
    ty = func_0202abf8(script, 2) << 12;
    dy = func_0202abf8(script, 3);
    dx = dy;

    data_021c1500->flags |= 1;
    data_021c1500->flags |= 0x20;
    func_02053244(data_021c1500, &x, &y);
    cx = x << 12;
    cy = y << 12;
    if (tx - cx < 0) {
        dx *= -1;
    }
    if (ty - cy < 0) {
        dy *= -1;
    }
    h = func_0202f650(data_021c0648.handle);
    do {
        mx = my = 1;
        if (dx < 0) {
            if (tx < cx) {
                cx += dx;
            } else {
                mx = 0;
                cx = tx;
            }
        } else {
            if (tx > cx) {
                cx += dx;
            } else {
                mx = 0;
                cx = tx;
            }
        }
        if (dy < 0) {
            if (ty < cy) {
                cy += dy;
            } else {
                my = 0;
                cy = ty;
            }
        } else {
            if (ty > cy) {
                cy += dy;
            } else {
                my = 0;
                cy = ty;
            }
        }
        func_0205326c(data_021c1500, cx >> 12, cy >> 12);
        func_01ffebd8(data_021c0648.handle);
        if (func_01fff1e0(h) != 0) {
            break;
        }
    } while (mx != 0 || my != 0);
    return 1;
}
