/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Bg {
    u8 unk_00[4];
    u16 offset;
    u16 size;
    u8 dirty;
    void *src;
} Bg;

extern Bg data_027e01bc;
extern Bg data_027e01fc;
extern u8 data_0213f2e8[][0x800];
void func_02106070(u16 data, void *dst, u32 size);

static inline void CpuClear16(void *dst, u32 size) {
    volatile u16 zero = 0;
    func_02106070(zero, dst, size);
}

void func_020b8ae8(s32 bg, u8 row, u8 count) {
    Bg *ctl;
    u8 *map;

    if (bg == 0) {
        ctl = &data_027e01bc;
    } else {
        ctl = &data_027e01fc;
    }
    map = data_0213f2e8[bg];
    while (count != 0) {
        CpuClear16(map + (row << 6), 0x40);
        row = (row + 1) & 31;
        count--;
    }
    ctl->offset = 0;
    ctl->src    = map;
    ctl->size   = 0x800;
    ctl->dirty  = 1;
}
