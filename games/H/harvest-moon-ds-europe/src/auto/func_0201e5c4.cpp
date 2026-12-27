#include "m2c.h"
struct T {
    const void *p;
    s32 n;
    T(const void *s) {
        s32 *q = (s32 *) this;
        q[0]   = 0;
        q[1]   = 0;
        p      = s;
    }
};
extern "C" {
extern u8 *data_021c0e20;
extern u8 data_02178454[], data_0217847c[], data_0217849c[], data_021784bc[], data_021784e0[];
void func_0202266c(s8 *, const T &, s32);
void func_0201e5c4(s8 *self) {
    u8 mode = data_021c0e20[0x8e60];
    if (mode == 2) {
        func_0202266c(self + 0x23B4, T(data_02178454), 0);
    } else if (mode == 3) {
        func_0202266c(self + 0x23B4, T(data_0217847c), 0);
    } else if (mode == 4) {
        func_0202266c(self + 0x23B4, T(data_0217849c), 0);
    } else if (mode == 5) {
        func_0202266c(self + 0x23B4, T(data_021784bc), 0);
    } else if (mode == 1) {
        func_0202266c(self + 0x23B4, T(data_021784e0), 0);
    }
}
}
