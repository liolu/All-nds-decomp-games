/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" s32 func_ov004_020b5000(s32, s32);
struct P {
    s32 a, b;
    s32 roll() const {
        return func_ov004_020b5000(a, b);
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
extern u8 data_ov004_020ca698[];
void func_ov004_020be6ac(T *, void *, s32, s32, s32);
P func_ov004_020c491c(void *);
P func_ov004_020c4930(void *);
T *func_ov004_020c472c(T *t, void *a, s32 b, s32 c, s32 d) {
    func_ov004_020be6ac(t, a, b, c, d);
    t->vt  = data_ov004_020ca698;
    t->f14 = a;
    t->f18 = func_ov004_020c491c(a).roll();
    t->f1c = 0;
    t->f20 = func_ov004_020c4930(a).roll();
    t->f24 = -1;
    return t;
}
}
