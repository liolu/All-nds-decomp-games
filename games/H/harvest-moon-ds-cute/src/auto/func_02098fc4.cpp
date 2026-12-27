#include "m2c.h"
struct E {
    u16 f : 1;
    u16 r : 15;
    s16 v;
};
struct G {
    u8 pad[0x627c];
    E e[1];
};
extern G *data_021cf9ac;
enum K {
    K0 = 0xb,
    K3 = 3
};
static inline E *get(K i) {
    return &data_021cf9ac->e[i - K3];
}
extern "C" s32 func_02098fc4(s32 a) {
    E *p = get((K) (a + K0));
    if (p->f) {
        return p->v;
    }
    return -1;
}
