/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020071d4(s32, s32, u32, s32);
void func_01ff8540(s32, s32, s32, u32);

s32 func_020075a4(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    // volatile: DMA channel control registers at 0x040000B0 (hardware, polled)
    volatile u32 *dma;
    s32 ret;

    ret = func_020071d4(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        return ret;
    }
    dma = (volatile u32 *) 0x040000B0 + (arg0 * 3 + 2);
    while (*dma & 0x80000000) {
    }
    func_01ff8540(arg0, arg1, arg2, (arg3 >> 2) | 0x84000000);
    do {
        ret = *dma & 0x80000000;
    } while (ret != 0);
    return ret;
}
