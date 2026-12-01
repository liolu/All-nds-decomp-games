/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0204618c(s32);
s32 func_0204c084(void);
s32 func_020819ac(s32, s32);
void func_0208279c(void *, s32);
void func_0208284c(void *, s32);
void func_02082964(void *, s32);
void func_02082ac8(void *, s32, s32);
void func_02082b14(void *, s32);
void func_02082b40(void *, s32);
s32 func_020af09c();
s64 func_020af390(s32);
s64 func_020af3d0();
s64 func_020b2bd8_unk();

typedef struct {
    s32 pad;
    s32 f4;
} P;
typedef struct {
    void **vt;
} O;
typedef struct {
    O *o[2];
    P *p8[2];
    s32 x10;
    s32 x14;
    s32 x18;
    s32 s1c[2];
    u32 x24;
} T;

void func_0204bcf4(T *t) {
    s32 i;
    s32 v;
    s32 r4;
    s32 r5;
    s32 r7;
    s64 d;
    s32 q;

    if (t->x10 < -0x80000) {
        t->x10 = 0x180000;
        t->x14 = func_020819ac(-0x8000, 0x18000);
        if (func_0204618c(2) != 0) {
            v = 1;
        } else if (func_0204618c(1) != 0) {
            v = 1;
        } else if (func_0204618c(0) != 0) {
            switch (t->x24) {
                case 0:
                    v = 1;
                    break;
                case 1:
                    v = 1;
                    break;
                case 2:
                    v = 1;
                    break;
                case 3:
                    v = 1;
                    break;
                case 4:
                    v = 1;
                    break;
                case 5:
                    v = 1;
                    break;
                case 6:
                    v = 1;
                    break;
                case 7:
                    v = 1;
                    break;
                case 8:
                    v = 0;
                    break;
                case 9:
                    v = 1;
                    break;
                case 10:
                    v = 0;
                    break;
                case 11:
                    v = 1;
                    break;
                case 12:
                    v = 1;
                    break;
                case 13:
                    v = 0;
                    break;
                case 14:
                    v = 0;
                    break;
                case 15:
                    v = 0;
                    break;
                default:
                    v = 0;
                    break;
            }
        } else {
            switch (t->x24) {
                case 0:
                    v = 1;
                    break;
                case 1:
                    v = 1;
                    break;
                case 2:
                    v = 0;
                    break;
                case 3:
                    v = 1;
                    break;
                case 4:
                    v = 1;
                    break;
                case 5:
                    v = 0;
                    break;
                case 6:
                    v = 1;
                    break;
                case 7:
                    v = 1;
                    break;
                case 8:
                    v = 0;
                    break;
                case 9:
                    v = 0;
                    break;
                case 10:
                    v = 0;
                    break;
                case 11:
                    v = 0;
                    break;
                case 12:
                    v = 0;
                    break;
                case 13:
                    v = 0;
                    break;
                case 14:
                    v = 0;
                    break;
                case 15:
                    v = 0;
                    break;
                default:
                    v = 0;
                    break;
            }
        }
        if (!(v == 0)) {
            r4     = func_0204c084();
            r5     = func_0204c084();
            d      = func_020af390(r4 * 30);
            d      = func_020b2bd8_unk(0, 0x40700000, (s32) d, (s32) (d >> 32));
            d      = func_020af3d0(0, 0x40b00000, (s32) d, (s32) (d >> 32));
            q      = func_020af09c();
            d      = func_020af390(r5 * 15);
            d      = func_020b2bd8_unk(0, 0x40700000, (s32) d, (s32) (d >> 32));
            d      = func_020af3d0(0, 0x40b00000, (s32) d, (s32) (d >> 32));
            t->x18 = func_020819ac(q, func_020af09c());
        } else {
            t->x18 = 0;
        }
    }
    i      = 0;
    t->x10 = t->x10 - t->x18;
    r7     = (t->x14 + 0x800) >> 12;
    do {
        if (t->o[i] != NULL) {
            func_02082964(t->o[i], 1);
            func_02082b14(t->o[i], 3);
            func_0208284c(t->o[i], 1);
            (*(void (**)(void *, s32))(*(u8 **) t->o[i]))(t->o[i], t->p8[i]->f4);
            func_02082b40(t->o[i], 0x80000000);
            func_02082ac8(t->o[i], (t->x10 + 0x800) >> 12, r7);
            func_0208279c(t->o[i], t->s1c[i]);
        }
        i++;
    } while (i < 2);
}
