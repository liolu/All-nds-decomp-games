/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct IrqCallback {
    void *callback; // 0x0
    u32 enabled;    // 0x4
    void *arg;      // 0x8
} IrqCallback;

extern IrqCallback data_020a9d1c[];
u32 func_020047a4(u32 mask);

void func_020046e8(u32 channel, void *callback, void *arg) {
    u32 mask                        = 1 << (channel + 8);
    data_020a9d1c[channel].callback = callback;
    data_020a9d1c[channel].arg      = arg;
    data_020a9d1c[channel].enabled  = func_020047a4(mask) & mask;
}
