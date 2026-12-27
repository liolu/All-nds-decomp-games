#include "m2c.h"
struct P {
    s32 a, b;
    void set(const P &o) {
        a = o.a;
        b = o.b;
    }
};
extern "C" {
P func_020c8d08(void *);
extern P data_022c774c[];
extern u8 data_02197970[], data_02197988[], data_0219799c[], data_021979b0[], data_021979c0[], data_021979d0[];
void func_02131b20(void) {
    data_022c774c[0].set(func_020c8d08(data_02197970));
    data_022c774c[3].set(func_020c8d08(data_02197988));
    data_022c774c[4].set(func_020c8d08(data_0219799c));
    data_022c774c[1].set(func_020c8d08(data_021979b0));
    data_022c774c[2].set(func_020c8d08(data_021979c0));
    data_022c774c[5].set(func_020c8d08(data_021979d0));
}
}
