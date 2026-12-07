/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" s32 func_ov004_020b9160(s32, s32);
struct P {
    s32 a, b;
    s32 roll() const {
        return func_ov004_020b9160(a, b);
    }
};
typedef struct T {
    void *vt;
    u8 pad[0x10];
    void *f14;
    s32 f18;
    s32 f1c;
    s32 f20;
    s32 f24;
} T;
extern "C" {
extern u8 data_ov004_020cf57c[];
void func_ov004_020c28fc(T *, void *, s32, s32, s32);
P func_ov004_020c8b6c(void *);
P func_ov004_020c8b80(void *);
T *func_ov004_020c897c(T *t, void *a, s32 b, s32 c, s32 d) {
    func_ov004_020c28fc(t, a, b, c, d);
    t->vt  = data_ov004_020cf57c;
    t->f14 = a;
    t->f18 = func_ov004_020c8b6c(a).roll();
    t->f1c = 0;
    t->f20 = func_ov004_020c8b80(a).roll();
    t->f24 = -1;
    return t;
}
}
