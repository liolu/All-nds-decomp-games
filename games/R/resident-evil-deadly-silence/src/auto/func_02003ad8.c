/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

static inline s32 GetVisiblePlane(void) {
    return (s32) ((*(volatile u32 *) 0x4001000 & 0x1F00) >> 8);
}

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1F00) | (plane << 8);
}

/* Shows more planes of the sub screen. */
void func_02003ad8(s32 plane) {
    SetVisiblePlane(plane | GetVisiblePlane());
}
