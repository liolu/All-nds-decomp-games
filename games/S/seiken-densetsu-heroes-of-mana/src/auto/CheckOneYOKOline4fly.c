/* compiler: 2.0/sp1p5 -flag no-opt_loop_invariants -profile */
#include "m2c.h"

typedef struct {
    u8 x;
    u8 y;
    u8 w;
    u8 h;
    u16 col : 12;
    u16 type : 4;
    u8 pad[6];
} Line;

typedef struct {
    u8 pad[0x2d8];
    s32 *grid;
    u16 count;
} Field;

extern Field *data_ov000_0204d468;

Line *CheckOneYOKOline4fly(u16 type, Line *out, s32 x, s32 y, s32 len, u16 col) {
    s32 i;
    s32 *row;
    s32 yo;
    s32 idx;

    i = 0;
    if (i < len) {
        yo = y * 40;
        do {
            idx = yo + x;
            if ((&data_ov000_0204d468->grid[idx])[i] == 0) {
                out->x = x + i;
                out->y = y;
                if (i < len) {
                    row = &data_ov000_0204d468->grid[idx];
                    do {
                        if (row[i] != 0) {
                            break;
                        }
                        i++;
                    } while (i < len);
                }
                out->w    = x + i - out->x;
                out->h    = 1;
                out->type = type;
                out->col  = col;
                out++;
                data_ov000_0204d468->count++;
            }
            i++;
        } while (i < len);
    }
    return out;
}
