#include "m2c.h"
typedef struct {
    s32 a;
    u16 b;
} P;
typedef struct {
    s32 a;
    s32 b;
} Q;
extern P data_02164330[];
extern Q data_022c07b4;
void func_021322bc(Q, P *);
void func_02132e80(s32 i) {
    P p;
    P *s = &data_02164330[i];
    p.a  = s->a;
    p.b  = s->b;
    func_021322bc(data_022c07b4, &p);
}
