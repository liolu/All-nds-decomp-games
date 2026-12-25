/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0205249c(s32 a, u8 *b, s32 c);
extern s32 data_020b8b98;

void func_ov009_020bf044(u8 *arg0, u8 arg1, u8 arg2) {
    volatile u32 *hw;

    hw         = (volatile u32 *) 0x04000000;
    arg0[0x30] = arg1;
    arg0[0x31] = arg2;
    *hw        = (*hw & ~0x38000000) | ((u32) arg1 << 0x1B);
    *hw        = (*hw & ~0x07000000) | ((u32) arg2 << 0x18);
    func_0205249c(data_020b8b98, (arg0 != 0 ? 0x18 + arg0 : arg0), 1);
}
