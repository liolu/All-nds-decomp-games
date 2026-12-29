/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 v;
} B;
s32 func_0200bc3c(s32, s32);
s32 func_0200bd18(s32, s32, s32);
s32 func_0200c068(s32, s32, s32);
s32 func_0200c19c(s32, s32, s32, B *);
extern const B data_0212c7d4;
s32 func_0200d8b4(s32 r, s32 a, s32 f) {
    B b = data_0212c7d4;
    if (f & 1) {
        r = func_0200c19c(r, a, f, &b);
    } else if (f & 8) {
        r = func_0200c068(r, a, f);
    } else if (f & 2) {
        r = func_0200bd18(r, a, f);
    } else if (f & 4) {
        r = func_0200bc3c(r, a);
    }
    if (r == -3 || r == -2) {
        r = -3;
    }
    return r;
}
