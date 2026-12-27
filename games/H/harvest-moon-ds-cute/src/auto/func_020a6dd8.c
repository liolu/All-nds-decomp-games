/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

s32 func_020b322c(s32);
s32 func_020a6d7c(s32, s32);

s32 func_020a6dd8(s32 x, s32 y, s32 *outX, s32 *outY) {
    s32 by;
    s32 bx;
    s32 r, col, row, i;
    bx  = x - 1;
    by  = y - 1;
    r   = func_020b322c(0x3F);
    col = r % 8;
    row = r / 8;
    i   = 0;
    do {
        s32 px, py;
        col++;
        if (col >= 8) {
            col = 0;
            row++;
            if (row >= 8) {
                row = 0;
            }
        }
        py = row + by * 8;
        px = col + bx * 8;
        if (func_020a6d7c(px, py)) {
            *outX = px;
            *outY = py;
            return 1;
        }
        i++;
    } while (i < 0x40);
    return 0;
}
