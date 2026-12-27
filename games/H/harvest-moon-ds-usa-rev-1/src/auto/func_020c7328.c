/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 p[0xe4];
    u16 a;
} A;
typedef struct {
    u8 p[0xd4];
    u16 b;
} B;
typedef struct {
    u8 p[0x5600];
    A a;
    u8 p2[0x100 - sizeof(A)];
    B b;
} S;
typedef struct {
    u8 p[0x23c];
    S s;
} G;
extern G *data_021cba20;
s32 func_020c7328(void) {
    S *s = &data_021cba20->s;
    A *a = &s->a;
    B *b = &s->b;
    return (a->a - b->b) / 1000;
}
