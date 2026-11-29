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
u8 *func_0201fc44(void *a, s32 b);
u8 *func_0201fb28(u8 *src, u8 *dst, s32 idx) {
    u8 *r;
    u32 t = *src;
    *dst  = t;
    switch (t) {
        case 7:
            if (func_0201fcd0(idx) != 0) {
                return data_02041624.f4 + (idx - 1) * 32;
            }
            dst[2] = src[1];
            if (dst[2] > data_02041624.fc) {
                return 0;
            }
            func_02010434(src + 2, dst + 3, data_02041624.f8);
            r = func_0201fc44(dst, idx);
            break;
        case 8:
            r                  = src + 3;
            *(u16 *) (dst + 2) = src[1];
            *(u16 *) (dst + 2) = *(u16 *) (dst + 2) | ((src[2] << 8) & 0xff00);
            break;
        case 9:
            r                  = src + 3;
            *(u16 *) (dst + 2) = src[1];
            *(u16 *) (dst + 2) = *(u16 *) (dst + 2) | ((src[2] << 8) & 0xff00);
            func_02010434(r, dst + 4, data_02041624.f8);
            r += data_02041624.f8;
            break;
        default:
            return 0;
    }
    return r;
}
