#include "m2c.h"
typedef struct {
    s32 a;
    u16 b;
} P;
typedef struct {
    s32 a;
    s32 b;
} Q;
extern P data_02162720[];
extern Q data_022bebb4;
void func_02130554(Q, P *);
void func_021310f8(s32 i) {
    P p;
    P *s = &data_02162720[i];
    p.a  = s->a;
    p.b  = s->b;
    func_02130554(data_022bebb4, &p);
}
