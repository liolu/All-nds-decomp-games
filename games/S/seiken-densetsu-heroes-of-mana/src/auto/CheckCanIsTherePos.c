/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Gl {
    u8 p0[0x2e0];
    u8 *tbl;
} Gl;
extern Gl *data_ov000_0204d468;

s32 CheckCanIsTherePos(u32 kind, s32 x, s32 y) {
    u8 *tbl;
    u32 v;
    u32 w;
    s32 n;
    s32 c;

    tbl = data_ov000_0204d468->tbl;
    v   = *(u32 *) (tbl + ((u16 *) tbl)[y * 0x28 + x]);
    switch (kind) {
        case 1:
        case 2:
            if (v == 0 || (v & 0x04000000)) {
                return 0;
            }
            break;
        case 0:
        case 3:
        case 4:
            if (v == 0 || (v & 0x04000000) || (v & 1)) {
                return 0;
            }
            if (v & 0x01000000) {
                w = (v & ~0xFF000000) >> 1;
                c = 0;
                for (n = 0; n < 0x17; n++) {
                    if (w & 1) {
                        c++;
                    }
                    if (w == 0) {
                        break;
                    }
                    w >>= 1;
                }
                if (c <= 2) {
                    return 0;
                }
            }
            break;
        case 5:
            if (v == 0 || (v & 0x04000000) || (v & 1) || !(v & 0x01000000)) {
                return 0;
            }
            break;
    }
    return 1;
}
