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
void func_020202d4(O *);
void func_020b8c90(O *);
s32 func_020bb5fc(void);
void func_020bb6a8(s32);
s32 func_020bba34(O *, In *, s32);
typedef struct {
    s8 pad[0x20];
    s16 v;
} G;
extern G *data_021c0e20;
extern u8 data_022bc130;
s32 func_020bb614(s32 arg0) {
    if (data_022bc130 == 0) {
        O o;
        s32 one;
        In in;
        func_020b8c90(&o);
        one  = 1;
        in.a = 0x126;
        in.b = 0;
        in.c = one;
        if (func_020bba34(&o, &in, one) != 0 || data_021c0e20->v == 0x126) {
            func_020bb6a8(arg0 + func_020bb5fc());
        }
        func_020202d4(&o);
    }
    return func_020bb5fc();
}
