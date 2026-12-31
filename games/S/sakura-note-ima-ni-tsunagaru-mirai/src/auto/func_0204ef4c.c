/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Pair;

s32 func_0202abf8(void *, s32);
s32 func_0202f650(s32);
void func_02040dc8(s32 *, s32, s32, s32);
void func_01ffebd8(s32);
s32 func_01fff1e0(s32);
extern struct { s32 unk0; s32 unk4; u8 pad[0x7C]; s32 unk84; } data_021c0648;
extern Pair data_021b1b7c[];
extern Pair data_021b1b80[];
extern Pair data_021b1b9c[];
extern Pair data_021b1ba0[];

s32 func_0204ef4c(void *arg0) {
    s32 toX = func_0202abf8(arg0, 1);
    s32 toY = func_0202abf8(arg0, 2);
    s32 frames = func_0202abf8(arg0, 3);
    s32 mask = func_0202abf8(arg0, 4);
    s32 sub = func_0202abf8(arg0, 0);
    s32 key = func_0202f650(data_021c0648.unk84);
    s32 i;
    s32 fromX;
    s32 fromY;
    s32 step;
    s32 t;
    s32 x;
    s32 y;

    for (i = 0; i < 4; i++) {
        if (mask & (1 << i)) {
            mask = i;
            break;
        }
    }
    if (sub != 0) {
        fromX = data_021b1b9c[mask].a;
        fromY = data_021b1ba0[mask].a;
    } else {
        fromX = data_021b1b7c[mask].a;
        fromY = data_021b1b80[mask].a;
    }
    if (frames == 0) {
        step = 0x1000;
    } else {
        step = 0x1000 / frames;
    }
    for (t = 0; t <= 0x1000; t += step) {
        func_02040dc8(&x, fromX, toX, t);
        func_02040dc8(&y, fromY, toY, t);
        if (sub != 0) {
            data_021b1b9c[mask].a = x;
            data_021b1b9c[mask].b = y;
        } else {
            data_021b1b7c[mask].a = x;
            data_021b1b7c[mask].b = y;
        }
        func_01ffebd8(data_021c0648.unk84);
        if (func_01fff1e0(key) != 0 || data_021c0648.unk4 == 6) {
            break;
        }
    }
    if (sub != 0) {
        data_021b1b9c[mask].a = toX;
        data_021b1ba0[mask].a = toY;
    } else {
        data_021b1b7c[mask].a = toX;
        data_021b1b80[mask].a = toY;
    }
    return 1;
}
