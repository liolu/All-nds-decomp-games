/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { s32 x; s32 y; s32 z; } Vec3;

typedef struct {
    u8 pad0[0x808];
    s32 sound;         /* 0x808 */
    u8 pad80C[0xC];
    s32 cells;         /* 0x818 */
    u32 mask;          /* 0x81C */
} Actor;

extern "C" {
extern s32 data_021c1a60;

void func_0205881c(Actor *, Vec3 *);
void func_ov001_021c4bfc(Actor *, Vec3 *);
s32 func_ov001_021c5314(void *, s32, Vec3 *, s32 *, s32, Vec3 *, s32 *);
s32 func_0206d9e8(s32 *, Actor *, Actor *);
s32 func_0206daac(s32 *, s32);
void func_ov001_021c5548(Actor *, s32, Vec3 *, s32);

s32 func_ov001_021c55b8(void *self, s32 idxA, Actor *a, s32 idxB, Actor *b) {
    s32 moved = 0;

    if (!(a->mask & (1 << idxA))) {
        return moved;
    }
    if (!(b->mask & (1 << idxB))) {
        return moved;
    }
    if (a != 0) {
        Vec3 startA;
        Vec3 targetA;
        s32 dxA;
        s32 dyA;
        s32 doneAx;
        s32 doneAy;

        func_0205881c(a, &targetA);
        func_ov001_021c4bfc(a, &startA);
        doneAx = 0;
        dxA = targetA.x - startA.x;
        dyA = targetA.y - startA.y;
        doneAy = 0;
        if (b != 0) {
            Vec3 startB;
            Vec3 targetB;
            Vec3 curA;
            Vec3 curB;
            s32 doneBx;
            s32 doneBy;
            s32 dxB;
            s32 dyB;

            func_0205881c(b, &targetB);
            func_ov001_021c4bfc(b, &startB);
            curA = startA;
            curB = startB;
            doneBx = 0;
            doneBy = 0;
            dxB = targetB.x - startB.x;
            dyB = targetB.y - startB.y;
            while (!doneAx || !doneBx) {
            if (!doneAx) {
                startA.x = curA.x;
                if (dxA < 0) {
                    curA.x -= 0x2000;
                    if (curA.x <= targetA.x) {
                        curA.x = targetA.x;
                        doneAx = 1;
                    }
                } else if (dxA > 0) {
                    curA.x += 0x2000;
                    if (curA.x >= targetA.x) {
                        curA.x = targetA.x;
                        doneAx = 1;
                    }
                } else {
                    doneAx = 1;
                    curA.x = targetA.x;
                }
            }
            if (!doneBx) {
                startB.x = curB.x;
                if (dxB < 0) {
                    curB.x -= 0x2000;
                    if (curB.x <= targetB.x) {
                        curB.x = targetB.x;
                        doneBx = 1;
                    }
                } else if (dxB > 0) {
                    curB.x += 0x2000;
                    if (curB.x >= targetB.x) {
                        curB.x = targetB.x;
                        doneBx = 1;
                    }
                } else {
                    doneBx = 1;
                    curB.x = targetB.x;
                }
            }
            if (func_ov001_021c5314(self, idxA, &curA, &a->cells, idxB, &curB, &b->cells)) {
                curA.x = startA.x;
                curB.x = startB.x;
                moved = doneAx = doneBx = 1;
            }
            }
            while (!doneAy || !doneBy) {
            if (!doneAy) {
                startA.y = curA.y;
                if (dyA < 0) {
                    curA.y -= 0x2000;
                    if (curA.y <= targetA.y) {
                        curA.y = targetA.y;
                        doneAy = 1;
                    }
                } else if (dyA > 0) {
                    curA.y += 0x2000;
                    if (curA.y >= targetA.y) {
                        curA.y = targetA.y;
                        doneAy = 1;
                    }
                } else {
                    doneAy = 1;
                    curA.y = targetA.y;
                }
            }
            if (!doneBy) {
                startB.y = curB.y;
                if (dyB < 0) {
                    curB.y -= 0x2000;
                    if (curB.y <= targetB.y) {
                        curB.y = targetB.y;
                        doneBy = 1;
                    }
                } else if (dyB > 0) {
                    curB.y += 0x2000;
                    if (curB.y >= targetB.y) {
                        curB.y = targetB.y;
                        doneBy = 1;
                    }
                } else {
                    doneBy = 1;
                    curB.y = targetB.y;
                }
            }
            if (func_ov001_021c5314(self, idxA, &curA, &a->cells, idxB, &curB, &b->cells)) {
                a->sound = func_0206daac(&data_021c1a60, func_0206d9e8(&data_021c1a60, a, b));
                b->sound = func_0206daac(&data_021c1a60, func_0206d9e8(&data_021c1a60, b, a));
                curA.y = startA.y;
                curB.y = startB.y;
                moved = 1;
                break;
            }
            if (doneAx && doneAy && doneBx && doneBy) {
                break;
            }
            }
            func_ov001_021c5548(a, idxA, &curA, idxB);
            func_ov001_021c5548(b, idxB, &curB, idxA);
        }
    }
    return moved;
}
}
