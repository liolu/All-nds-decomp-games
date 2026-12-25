/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    u8 unk_14[0x23];
    u8 enabled : 1;
} S;

s32 func_02077818(void *part);

void func_02079d6c(S *self) {
    if (!self->enabled) {
        return;
    }
    if (func_02077818(self->unk_14) == 0) {
        return;
    }
}
