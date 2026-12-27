#include "m2c.h"
struct P {
    s32 a, b;
    void set(const P &o) {
        a = o.a;
        b = o.b;
    }
};
extern "C" {
P func_020bde2c(void *);
extern P data_022bcb4c[];
extern u8 data_0218c86c[], data_0218c884[], data_0218c898[], data_0218c8ac[], data_0218c8bc[], data_0218c8cc[];
void func_02126b40(void) {
    data_022bcb4c[0].set(func_020bde2c(data_0218c86c));
    data_022bcb4c[3].set(func_020bde2c(data_0218c884));
    data_022bcb4c[4].set(func_020bde2c(data_0218c898));
    data_022bcb4c[1].set(func_020bde2c(data_0218c8ac));
    data_022bcb4c[2].set(func_020bde2c(data_0218c8bc));
    data_022bcb4c[5].set(func_020bde2c(data_0218c8cc));
}
}
