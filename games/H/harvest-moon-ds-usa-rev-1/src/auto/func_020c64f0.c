/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    s16 a;
    s8 b;
    s8 c;
} In;
typedef struct {
    s32 x[3];
} O;
void func_0201f688(O *);
void func_020c3b6c(O *);
s32 func_020c64d8(void);
void func_020c6584(s32);
s32 func_020c6910(O *, In *, s32);
typedef struct {
    s8 pad[0x20];
    s16 v;
} G;
extern G *data_021cba20;
extern u8 data_022c6d30;
s32 func_020c64f0(s32 arg0) {
    if (data_022c6d30 == 0) {
        O o;
        s32 one;
        In in;
        func_020c3b6c(&o);
        one  = 1;
        in.a = 0x126;
        in.b = 0;
        in.c = one;
        if (func_020c6910(&o, &in, one) != 0 || data_021cba20->v == 0x126) {
            func_020c6584(arg0 + func_020c64d8());
        }
        func_0201f688(&o);
    }
    return func_020c64d8();
}
