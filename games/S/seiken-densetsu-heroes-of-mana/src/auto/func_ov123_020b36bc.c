/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Bf {
    u16 v[17];
} Bf;
typedef struct G {
    u8 *base;
    u8 p[8];
    void *w;
    u8 q[0x41];
    u8 b51;
} G;
extern G *data_ov123_020dfb14;
s32 func_ov123_020c6e84(u8 *, s32);
void MI_CpuFill8(void *, u8, u32);
void func_ov123_020c5608(void *, s32, s32, s32, s32, u16 *, s32);

void func_ov123_020b36bc(s32 a, s32 b) {
    s32 r;
    s32 n;
    s32 off;
    s32 o2;
    s32 m;
    Bf bf;
    s32 i;
    o2  = a * 0x2a;
    n   = func_ov123_020c6e84(data_ov123_020dfb14->base + o2, 0x20);
    off = b * 0x1c;
    if (a >= data_ov123_020dfb14->b51) {
        return;
    }
    if (n <= 0x10) {
        off += 6;
    }
    MI_CpuFill8(&bf, 0, 0x22);
    m = n <= 0x10 ? n : 0x10;
    for (i = 0; i < m; i++) {
        bf.v[i] = (data_ov123_020dfb14->base + o2)[i];
    }
    func_ov123_020c5608(data_ov123_020dfb14->w, 0xa, off, 2, 0xa, bf.v, 1);
    if (n <= 0x10) {
        return;
    }
    MI_CpuFill8(&bf, 0, 0x22);
    m = n - 0x10;
    for (i = 0; i < m; i++) {
        bf.v[i] = (data_ov123_020dfb14->base + o2)[(s32) (i + 0x10)];
    }
    func_ov123_020c5608(data_ov123_020dfb14->w, 0xa, off + 0xc, 2, 0xa, bf.v, 1);
}
