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
extern G *data_ov123_020e4634;
s32 WifiSetup_StrLenBounded(u8 *, s32);
void MI_CpuFill8(void *, u8, u32);
void DWCi_FNTlDrawStringEx(void *, s32, s32, s32, s32, u16 *, s32);

void WifiSetupListScreen_DrawRowText(s32 a, s32 b) {
    s32 r;
    s32 n;
    s32 off;
    s32 o2;
    s32 m;
    Bf bf;
    s32 i;
    o2  = a * 0x2a;
    n   = WifiSetup_StrLenBounded(data_ov123_020e4634->base + o2, 0x20);
    off = b * 0x1c;
    if (a >= data_ov123_020e4634->b51) {
        return;
    }
    if (n <= 0x10) {
        off += 6;
    }
    MI_CpuFill8(&bf, 0, 0x22);
    m = n <= 0x10 ? n : 0x10;
    for (i = 0; i < m; i++) {
        bf.v[i] = (data_ov123_020e4634->base + o2)[i];
    }
    DWCi_FNTlDrawStringEx(data_ov123_020e4634->w, 0xa, off, 2, 0xa, bf.v, 1);
    if (n <= 0x10) {
        return;
    }
    MI_CpuFill8(&bf, 0, 0x22);
    m = n - 0x10;
    for (i = 0; i < m; i++) {
        bf.v[i] = (data_ov123_020e4634->base + o2)[(s32) (i + 0x10)];
    }
    DWCi_FNTlDrawStringEx(data_ov123_020e4634->w, 0xa, off + 0xc, 2, 0xa, bf.v, 1);
}
