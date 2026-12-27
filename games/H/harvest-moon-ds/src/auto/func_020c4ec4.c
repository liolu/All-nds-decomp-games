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
void func_0201ed5c(O *);
void func_020c2868(O *);
s32 func_020c4eac(void);
void func_020c4f58(s32);
s32 func_020c52e4(O *, In *, s32);
typedef struct {
    s8 pad[0x20];
    s16 v;
} G;
extern G *data_021c8c5c;
extern u8 data_022c3f70;
s32 func_020c4ec4(s32 arg0) {
    if (data_022c3f70 == 0) {
        O o;
        s32 one;
        In in;
        func_020c2868(&o);
        one  = 1;
        in.a = 0x126;
        in.b = 0;
        in.c = one;
        if (func_020c52e4(&o, &in, one) != 0 || data_021c8c5c->v == 0x126) {
            func_020c4f58(arg0 + func_020c4eac());
        }
        func_0201ed5c(&o);
    }
    return func_020c4eac();
}
