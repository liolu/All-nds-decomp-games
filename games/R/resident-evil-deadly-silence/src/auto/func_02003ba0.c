/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

static inline s32 GetVisiblePlane(void) {
    return (s32) ((*(volatile u32 *) 0x4000000 & 0x1F00) >> 8);
}

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x4000000 = (*(volatile u32 *) 0x4000000 & ~0x1F00) | (plane << 8);
}

static inline s32 GetVisiblePlaneSub(void) {
    return (s32) ((*(volatile u32 *) 0x4001000 & 0x1F00) >> 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1F00) | (plane << 8);
}

static inline s32 IsSubLayer(s32 layer) {
    return layer >= 4 ? 1 : 0;
}

/* Shows a background layer. */
void func_02003ba0(s32 layer) {
    if (!IsSubLayer(layer)) {
        SetVisiblePlane(data_0211afd0[layer] | GetVisiblePlane());
    } else {
        SetVisiblePlaneSub(data_0211afd0[layer] | GetVisiblePlaneSub());
    }
}
