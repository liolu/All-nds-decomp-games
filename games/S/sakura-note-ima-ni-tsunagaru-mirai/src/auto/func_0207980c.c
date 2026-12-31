/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x428];
    s16 list[10];
    u8 pad43c[0xc];
    s32 count;
} Obj;

s16 *func_02036248();
extern M2C_UNK data_021ba59c;

void func_0207980c(Obj *self, u32 kind) {
    s16 *tbl = 0;
    s32 i;

    switch (kind) {
    case 0:
        tbl = func_02036248(&data_021ba59c, 1, 0, 0);
        break;
    case 1:
        tbl = func_02036248(&data_021ba59c, 2, 0, 0);
        break;
    case 2:
        tbl = func_02036248(&data_021ba59c, 4, 0, 0);
        break;
    case 3:
        tbl = func_02036248(&data_021ba59c, 3, 0, 0);
        break;
    }
    if (tbl == 0) {
        return;
    }
    for (i = 0; i < 10; i++) {
        if (tbl[i] != -3) {
            self->list[i] = tbl[i];
        } else {
            if (i >= 5) {
                i = 5;
            }
            self->count = i;
            return;
        }
    }
}
