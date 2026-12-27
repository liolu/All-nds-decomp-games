#include "m2c.h"
struct P {
    s32 a, b;
    void set(const P &o) {
        a = o.a;
        b = o.b;
    }
};
extern "C" {
P func_020b0998(void *);
extern P data_022cb938[];
extern u8 data_021788dc[], data_021788f4[], data_02178908[], data_0217891c[], data_0217892c[], data_0217893c[];
void func_0211b25c(void) {
    data_022cb938[0].set(func_020b0998(data_021788dc));
    data_022cb938[3].set(func_020b0998(data_021788f4));
    data_022cb938[4].set(func_020b0998(data_02178908));
    data_022cb938[1].set(func_020b0998(data_0217891c));
    data_022cb938[2].set(func_020b0998(data_0217892c));
    data_022cb938[5].set(func_020b0998(data_0217893c));
}
}
