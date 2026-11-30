/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    u8 pad[0x760];
    u32 f760;
} G;
extern G *data_ov000_0204d468;
void func_0200e138(s32);

void WaitSyncCase(s32 (*fn)(void)) {
    if (fn != 0) {
        do {
            data_ov000_0204d468->f760 &= ~1;
            func_0200e138(0);
        } while (fn() == 0);
    }
}
