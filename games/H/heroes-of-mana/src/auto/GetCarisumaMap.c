/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct G {
    u8 pad[0x508];
    u32 *a;
    u32 *b;
} G;
extern G *data_ov000_02051548;
u32 GetCarisumaMap(s32 x, s32 y, s32 sel) {
    u32 *q;
    u32 *p;
    s32 off;
    u32 hi;
    u32 lo;
    if (x >= 0 && x < 40 && y >= 0 && y < 40) {
        if (sel != 0) {
            off = y * 40;
            q   = data_ov000_02051548->a;
            p   = data_ov000_02051548->b;
        } else {
            off = y * 40;
            q   = data_ov000_02051548->b;
            p   = data_ov000_02051548->a;
        }
        hi = (q + off)[x];
        lo = (p + off)[x];
        return (hi & 0x10) | (lo & ~0x10);
    }
    return 0;
}
