/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 v;
} B;
s32 func_0200c340(s32);
s32 func_0200c3b8(s32, s32);
s32 func_0200c50c(s32, s32);
s32 func_0200c69c(s32, s32, B *);
extern const B data_0212c7cc;
s32 func_0200d958(s32 a, s32 f) {
    s32 r = 0;
    B b   = data_0212c7cc;
    if (f & 1) {
        r = func_0200c69c(a, f, &b);
    } else if (f & 8) {
        r = func_0200c50c(a, f);
    } else if (f & 2) {
        r = func_0200c3b8(a, f);
    } else if (f & 4) {
        r = func_0200c340(a);
    }
    if (r == -3 || r == -2) {
        r = -3;
    }
    return r;
}
