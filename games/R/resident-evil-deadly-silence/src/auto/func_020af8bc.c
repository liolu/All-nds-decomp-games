/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_027e01cc[];

extern u16 data_0213f2e8[][0x400];
extern u8 data_027e01fc[];

void func_020af7bc(s32, void *);
void func_02091d4c(void *, u16 *, u16, u32);

static inline u32 GetVisiblePlane(void) {
    return (*(volatile u32 *) 0x4000000 & 0x1F00) >> 8;
}

static inline void SetVisiblePlane(u32 mask) {
    *(volatile u32 *) 0x4000000 = (*(volatile u32 *) 0x4000000 & ~0x1F00) | (mask << 8);
}

static inline u32 GetVisiblePlaneSub(void) {
    return (*(volatile u32 *) 0x4001000 & 0x1F00) >> 8;
}

static inline void SetVisiblePlaneSub(u32 mask) {
    *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1F00) | (mask << 8);
}

void func_020af8bc(s32 bg, s32 x, s32 y, void *text, u16 length, u8 size, u8 kind, u8 color) {
    void *transfer;
    s32 mode;

    if (bg == 0) {
        SetVisiblePlane(GetVisiblePlane() | 4);
        mode     = 2;
        transfer = data_027e01cc;
    } else {
        SetVisiblePlaneSub(GetVisiblePlaneSub() | 2);
        mode     = 5;
        transfer = data_027e01fc;
    }
    func_02091d4c(text, &data_0213f2e8[bg][x + y * 32], length,
                  ((kind & 0xFF) << 12) | ((size << 3) & 0xFFF) | ((color & 0xF) << 20) | ((u8) mode << 24));
    func_020af7bc(bg, transfer);
}
