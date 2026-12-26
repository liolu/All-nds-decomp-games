/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 x;
    u8 y;
    u8 one;
    u8 len;
    u16 b : 12;
    u16 a : 4;
    u16 unk_6;
    u32 w;
} Out;

typedef struct {
    u8 unk_0[0x2d8];
    u32 *grid;
    u16 cnt;
} G;

extern G *data_ov000_02051548;

Out *CheckOneTATEline4fly(u16 a0, Out *out, s32 x, s32 y0, s32 n, u16 b) {
    s32 i, y;

    for (i = 0; i < n; i++) {
        y = y0 + i;
        if (data_ov000_02051548->grid[x + y * 40] != 0) {
            continue;
        } else if (data_ov000_02051548->grid[x + y * 40] == 0) {
            out->x = x;
            out->y = y;
            for (; i < n; i++) {
                if (data_ov000_02051548->grid[x + (y0 + i) * 40] != 0) {
                    break;
                }
            }
            out->one = 1;
            out->len = y0 + i - out->y;
            out->a   = a0;
            out->b   = b;
            out++;
            data_ov000_02051548->cnt++;
        }
    }
    return out;
}
