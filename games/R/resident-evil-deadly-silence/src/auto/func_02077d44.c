/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02143cc0[];

static inline u32 GetVisiblePlane(void) {
    return (*(volatile u32 *) 0x04000000 & 0x1F00) >> 8;
}

static inline void SetVisiblePlane(u32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

void func_02077d44(void) {
    data_02143cc0[0xF] = 0;
    SetVisiblePlane(GetVisiblePlane() & ~8);
}
