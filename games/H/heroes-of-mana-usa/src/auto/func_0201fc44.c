#include "m2c.h"
typedef struct {
    u32 f0;
    u8 *f4;
    s32 f8;
    s32 fc;
} ReqPiece;
extern ReqPiece data_02041624;
s32 func_0201fcd0(s32 idx);
void func_02010434(void *src, void *dst, u32 n);
u8 *func_0201fc44(u8 *src, s32 idx) {
    u8 *base;
    u32 *bits;
    s32 i;
    s32 n;
    base = data_02041624.f4;
    if (base == 0) {
        return 0;
    }
    n = src[2];
    if (n > data_02041624.fc) {
        return 0;
    }
    i = idx - 1;
    func_02010434(src + 3, base + i * 32 + n * data_02041624.f8, data_02041624.f8);
    bits = (u32 *) (data_02041624.f4 + 0x1e0);
    bits[i] |= 1 << n;
    if (func_0201fcd0(idx) != 0) {
        return data_02041624.f4 + i * 32;
    }
    return 0;
}
