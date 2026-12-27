#include "m2c.h"
typedef struct {
    s32 a;
    u16 b;
} P;
typedef struct {
    s32 a;
    s32 b;
} Q;
extern P data_0215896c[];
extern Q data_022bd618;
void func_02127350(Q, P *);
void func_02127d3c(s32 i) {
    P p;
    P *s = &data_0215896c[i];
    p.a  = s->a;
    p.b  = s->b;
    func_02127350(data_022bd618, &p);
}
