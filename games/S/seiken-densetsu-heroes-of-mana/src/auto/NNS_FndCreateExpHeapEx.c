/* compiler: 1.2/sp3 */
#include "m2c.h"

void *InitExpHeap(u32, u32, u32);

void *NNS_FndCreateExpHeapEx(u32 a0, u32 a1, u32 a2) {
    u32 s;
    u32 e;

    e = (a1 + a0) & ~3;
    s = (a0 + 3) & ~3;
    if (s > e || e - s < 0x4C) {
        return 0;
    }
    return InitExpHeap(s, e, a2);
}
