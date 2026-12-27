#include "m2c.h"
struct E {
    u16 f : 1;
    u16 r : 15;
    s16 v;
};
struct G {
    u8 pad[0x61ec];
    E e[1];
};
extern G *data_021c0e20;
enum K {
    K0 = 0xb,
    K3 = 3
};
static inline E *get(K i) {
    return &data_021c0e20->e[i - K3];
}
extern "C" s32 func_020a60f0(s32 a) {
    E *p = get((K) (a + K0));
    if (p->f) {
        return p->v;
    }
    return -1;
}
