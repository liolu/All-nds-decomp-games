#include "m2c.h"
typedef struct {
    s32 a;
    u16 b;
} P;
typedef struct {
    s32 a;
    s32 b;
} Q;
extern P data_02163444[];
extern Q data_022c8218;
void func_02132330(Q, P *);
void func_02132d1c(s32 i) {
    P p;
    P *s = &data_02163444[i];
    p.a  = s->a;
    p.b  = s->b;
    func_02132330(data_022c8218, &p);
}
