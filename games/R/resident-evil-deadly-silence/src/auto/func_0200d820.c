/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 v;
} B;
s32 func_0200ba34(s32, s32, B *);
s32 func_0200b914(s32, s32);
s32 func_0200b778(s32, s32);
void func_0200b6ec(s32);
extern const B data_0212c7d0;
s32 func_0200d820(s32 a, s32 f) {
    s32 r = 0;
    B b   = data_0212c7d0;
    if (f & 1) {
        r = func_0200ba34(a, f, &b);
    } else if (f & 8) {
        r = func_0200b914(a, f);
    } else if (f & 2) {
        r = func_0200b778(a, f);
    } else if (f == 4) {
        func_0200b6ec(a);
    }
    if (r == -3 || r == -2) {
        r = -3;
    }
    return r;
}
