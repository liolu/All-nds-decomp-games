/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct IrqCallback {
    void *callback; // 0x0
    u32 enabled;    // 0x4
    void *arg;      // 0x8
} IrqCallback;

extern IrqCallback data_020a9d4c[];
u32 func_020047a4(u32 mask);

void func_02004730(u32 timer, void *callback, void *arg) {
    data_020a9d4c[timer].callback = callback;
    data_020a9d4c[timer].arg      = arg;
    func_020047a4(1 << (timer + 3));
    data_020a9d4c[timer].enabled = 1;
}
