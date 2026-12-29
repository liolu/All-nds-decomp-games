/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    u32 flags;
} Config;

extern u8 data_02143cc0[];
extern Config data_0213bdcc;

static inline u32 GetVisiblePlane(void) {
    return (*(volatile u32 *) 0x04000000 & 0x1F00) >> 8;
}

static inline void SetVisiblePlane(u32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

void func_02077e10(void) {
    if (data_02143cc0[0x10] != 0) {
        return;
    }
    data_02143cc0[0xF] = 0;
    SetVisiblePlane(GetVisiblePlane() & ~8);
    data_0213bdcc.flags &= ~0x20;
}
