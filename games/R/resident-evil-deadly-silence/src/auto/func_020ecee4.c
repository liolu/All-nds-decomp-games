/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Ring {
    u8 f0[0x18410];
    s32 index;
} Ring;

void func_020ecee4(Ring *self) {
    self->index = (self->index + 1) % 2;
}
