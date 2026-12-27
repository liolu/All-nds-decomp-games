#include "m2c.h"
typedef struct {
    u16 a;
    u8 b;
    u8 c;
} P;
typedef struct {
    u32 a : 3;
    u32 n : 5;
    u32 x : 3;
    u32 f1 : 10;
    u32 f2 : 10;
    u32 top : 1;
    u16 h0 : 9;
    u16 lv : 7;
    s8 pad[0x12];
} E;
typedef struct {
    s8 pad[0x5EAC];
    E e[1];
} G;
extern G *data_021c0e20;
extern P data_02152c28[];
typedef struct {
    s32 x;
    s32 id;
} A;
P func_0209f774(A *arg0) {
    E *e = &data_021c0e20->e[arg0->id - 0x37];
    u16 v;
    P p = data_02152c28[6];
    if (e->f2 >= 800) {
        v = 0x178;
    } else if (e->f2 >= 400) {
        v = 0x177;
    } else {
        v = 0x176;
    }
    p.a = v;
    p.b = e->lv;
    return p;
}
