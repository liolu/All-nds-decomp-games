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
extern u8 data_02182b24[], data_02182b40[], data_02182b60[], data_02182b80[], data_02182ba4[];
void func_020219fc(s8 *, const T &, s32);
void func_0201d978(s8 *self) {
    u8 mode = data_021cba20[0x8e60];
    if (mode == 2) {
        func_020219fc(self + 0x23B4, T(data_02182b24), 0);
    } else if (mode == 3) {
        func_020219fc(self + 0x23B4, T(data_02182b40), 0);
    } else if (mode == 4) {
        func_020219fc(self + 0x23B4, T(data_02182b60), 0);
    } else if (mode == 5) {
        func_020219fc(self + 0x23B4, T(data_02182b80), 0);
    } else if (mode == 1) {
        func_020219fc(self + 0x23B4, T(data_02182ba4), 0);
    }
}
}
