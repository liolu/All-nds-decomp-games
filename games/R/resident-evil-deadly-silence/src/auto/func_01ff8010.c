/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern const s16 data_02127bf4[];

/* Cosine of a 16-bit angle. Assembly is probable, not proved: see config/asm_allowed.txt. */
// clang-format off
asm s16 func_01ff8010(s32 angle) {
    lsl r0, r0, #0x10
    lsr r0, r0, #0x14
    lsl r0, r0, #0x2
    ldr r1, =data_02127bf4 + 2
    ldrsh r0, [r1, r0]
    bx lr
}
// clang-format on
