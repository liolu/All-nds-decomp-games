/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 kind;
    u8 unk_04[8];
    u8 slots[0x10];
    s32 f1c;
} Pool;

s32 func_02050f04(Pool *self, s32 want) {
    s32 count;
    s32 first;
    s32 i;
    s32 n;
    u32 size;

    if (self->kind == 0) {
        size = 0x20;
    } else {
        size = 0x200;
    }
    n     = (u32) self->f1c / size;
    count = 0;
    first = 0;
    for (i = 0; i < n; i++) {
        if (self->slots[i] == 0) {
            if (count == 0) {
                first = i;
            }
            count++;
            if (count == want) {
                return first;
            }
        } else {
            count = 0;
        }
    }
    return -1;
}
