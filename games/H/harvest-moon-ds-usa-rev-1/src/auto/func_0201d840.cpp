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
extern u8 *data_021cba20;
extern u8 data_02182a40[], data_02182a70[], data_02182aa4[], data_02182ad8[], data_02182b04[];
void func_020219fc(s8 *, const T &, s32);
void func_0201d840(s8 *self) {
    u8 mode = data_021cba20[0x8e60];
    if (mode == 2) {
        func_020219fc(self + 0x23B4, T(data_02182a40), 0);
    } else if (mode == 3) {
        func_020219fc(self + 0x23B4, T(data_02182a70), 0);
    } else if (mode == 4) {
        func_020219fc(self + 0x23B4, T(data_02182aa4), 0);
    } else if (mode == 5) {
        func_020219fc(self + 0x23B4, T(data_02182ad8), 0);
    } else if (mode == 1) {
        func_020219fc(self + 0x23B4, T(data_02182b04), 0);
    }
}
}
