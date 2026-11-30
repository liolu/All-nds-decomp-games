/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
void func_0200e138(s32);
extern u8 *data_ov000_0204d468;
void WaitSyncCaseWithTwoPara(s32 (*fn)(s32), s32 arg) {
    if (fn != NULL) {
        do {
            *(u32 *) (data_ov000_0204d468 + 0x760) &= ~1;
            func_0200e138(0);
        } while (fn(arg) == 0);
    }
}
