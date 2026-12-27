#include "m2c.h"
struct E {
    u16 f;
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
extern "C" void func_020a612c(s32 a, s32 v) {
    get((K) (a + K0))->v = v;
}
