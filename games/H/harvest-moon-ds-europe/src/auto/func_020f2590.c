#include "m2c.h"
typedef struct {
    u32 f0 : 1;
    u32 f1 : 1;
    u32 f2 : 1;
    u32 f3 : 1;
    u32 f4 : 2;
    u32 f5 : 7;
    u32 f6 : 5;
    u32 f7 : 3;
    u32 f8 : 6;
    u32 f9 : 1;
    u32 f10 : 1;
    u32 f11 : 3;
} B;
extern B *func_020f2914(u32, s32 *, s32 *);
extern s32 func_02145338(s32);
extern void func_020c16c4(void *, s32, s32, s32, s32);
extern void func_020ee724(s32, s32, s32, s32);
extern void func_020ee6d4(s32, s32, s32, s32);
extern s32 func_020f151c(s32, s32, s32, s32);
extern char data_022b6cc8[];
extern s32 data_022ba26c;
s32 func_020f2590(u32 arg0) {
    s32 x, y;
    B *b;
    s32 t;
    b = func_020f2914(arg0, &x, &y);
    if (b->f0 == 0) {
        return -1;
    }
    b->f0  = 0;
    b->f1  = 0;
    b->f2  = 0;
    b->f3  = 0;
    b->f4  = 0;
    b->f5  = 0;
    b->f6  = 0;
    b->f7  = 0;
    b->f8  = 0;
    b->f9  = 0;
    b->f10 = 0;
    t      = func_02145338((x + 2) << 11);
    func_020c16c4(data_022b6cc8, 0x35, 0xB, t, func_02145338((y + 3) << 11));
    if (data_022ba26c != 0) {
        func_020ee724(data_022ba26c, x + 1, y + 1, arg0 % 3 + 6);
        t = data_022ba26c;
        func_020ee6d4(t, func_020f151c(t, 1, x, y), 4, 3);
    }
    return 0;
}
