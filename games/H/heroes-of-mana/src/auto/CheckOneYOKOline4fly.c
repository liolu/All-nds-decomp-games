/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 x;
    u8 y;
    u8 w;
    u8 h;
    u16 col : 12;
    u16 type : 4;
    u16 unk_6;
    u32 mask;
} Line;

typedef struct {
    u8 unk_0[0x2d8];
    u32 *grid;
    u16 count;
} Field;

extern Field *data_ov000_02051548;

Line *CheckOneYOKOline4fly(u16 type, Line *out, s32 x, s32 y, s32 len, u16 col) {
    s32 i;

    for (i = 0; i < len; i++) {
        if (data_ov000_02051548->grid[y * 40 + (x + i)] != 0) {
            continue;
        }
        out->x = x + i;
        out->y = y;
        for (; i < len; i++) {
            if (data_ov000_02051548->grid[y * 40 + (x + i)] != 0) {
                break;
            }
        }
        out->w    = x + i - out->x;
        out->h    = 1;
        out->type = type;
        out->col  = col;
        data_ov000_02051548->count++;
        out++;
    }
    return out;
}
