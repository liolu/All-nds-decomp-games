#include "m2c.h"
struct P {
    s32 a, b;
    void set(const P &o) {
        a = o.a;
        b = o.b;
    }
};
extern "C" {
P func_020c76d8(void *);
extern P data_022c498c[];
extern u8 data_02194bb8[], data_02194bd0[], data_02194be4[], data_02194bf8[], data_02194c08[], data_02194c18[];
void func_0212ebc8(void) {
    data_022c498c[0].set(func_020c76d8(data_02194bb8));
    data_022c498c[3].set(func_020c76d8(data_02194bd0));
    data_022c498c[4].set(func_020c76d8(data_02194be4));
    data_022c498c[1].set(func_020c76d8(data_02194bf8));
    data_022c498c[2].set(func_020c76d8(data_02194c08));
    data_022c498c[5].set(func_020c76d8(data_02194c18));
}
}
