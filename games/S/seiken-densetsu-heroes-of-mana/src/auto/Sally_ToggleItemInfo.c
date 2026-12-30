/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct SallyItemView {
    u8 unk_0[0x488];
    u32 flags;
    u8 unk_48c[0x494 - 0x48c];
    u32 rows[0x102];
    u32 inventory[0x102];
} SallyItemView;

extern SallyItemView sSallyWork;

void Sally_ToggleItemInfo(int row) {
    int i;
    u32 *rows = sSallyWork.rows;
    u32 *item;
    if (rows[0x352] == rows[row] >> 16) {
        rows[0x352] = 0;
    } else {
        rows[0x352] = rows[row] >> 16;
    }
    sSallyWork.flags |= 6;
    rows[row] &= ~1;
    for (i = 0, item = sSallyWork.inventory; i < 0x102; i++, item++) {
        if ((*item >> 16) == (rows[row] >> 16)) {
            *item &= ~1;
        }
    }
}
