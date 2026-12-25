/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    u8 *obj;
    u8 unk_14[0x6C];
} Cell;

s32 func_ov002_020c97b4(u8 *arg0) {
    s32 cnt;
    s32 n;
    Cell *cells;
    s32 i;
    u16 flags;
    s32 b1;
    s32 b2;
    u8 *obj;

    n     = arg0[0x26E];
    cnt   = 0;
    i     = 0;
    cells = (Cell *) ((arg0 + 0x114) + 0x400);
    if (n > 0) {
        do {
            flags = *(u16 *) (cells[i].obj + 0x16C);
            b1    = (flags & 0x80) != 0;
            if (b1 == 1) {
                b2 = (flags & 0x20) != 0;
                if (b2 == 1) {
                    cnt += 1;
                }
            } else {
                cnt += 1;
            }
            i += 1;
        } while (i < n);
    }
    if (cnt == n) {
        obj = *(u8 **) (arg0 + 0x110 + (arg0[0x271] - 1) * 4);
        b1  = (*(u16 *) (obj + 0x16C) & 0x80) != 0;
        if (b1 == 1) {
            return 1;
        }
        return 0;
    }
    return 1;
}
