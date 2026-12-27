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
void func_02019ba8(O *);
void func_020ab188(O *);
s32 func_020adf50(void);
void func_020adffc(s32);
s32 func_020ae388(O *, In *, s32);
typedef struct {
    s8 pad[0x20];
    s16 v;
} G;
extern G *data_021cf9ac;
extern u8 data_022cae9c;
s32 func_020adf68(s32 arg0) {
    if (data_022cae9c == 0) {
        O o;
        s32 one;
        In in;
        func_020ab188(&o);
        one  = 1;
        in.a = 0x126;
        in.b = 0;
        in.c = one;
        if (func_020ae388(&o, &in, one) != 0 || data_021cf9ac->v == 0x126) {
            func_020adffc(arg0 + func_020adf50());
        }
        func_02019ba8(&o);
    }
    return func_020adf50();
}
