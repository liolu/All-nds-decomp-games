/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Upload {
    u8 unk_00[4];
    u16 offset;
    u16 size;
    u8 dirty;
    u8 unk_09[3];
    void *src;
} Upload;
extern Upload data_027e01bc;
extern Upload data_027e01fc;
extern u16 data_0213f2e8[][32][32];

void func_02091d4c(s32, u16 *, u16, u32);
static inline void SetPlane(volatile u32 *reg, u32 bits) {
    u32 plane = (*reg & 0x1F00) >> 8;
    *reg      = (*reg & ~0x1F00) | ((plane | bits) << 8);
}

void func_02055d9c(s32 bg, u8 x, u8 y, s32 text, u16 width, u8 tile, s32 pal) {
    Upload *up;
    s32 mode;
    u16 *map;

    if (bg == 0) {
        SetPlane((volatile u32 *) 0x04000000, 2);
        mode = 1;
        up   = &data_027e01bc;
    } else {
        SetPlane((volatile u32 *) 0x04001000, 2);
        mode = 5;
        up   = &data_027e01fc;
    }
    map = data_0213f2e8[bg][0];
    func_02091d4c(text, &map[x + y * 32], width, ((u8) pal << 12) | ((tile << 3) & 0xFFF) | ((u8) mode << 24));
    up->offset = 0;
    up->src    = map;
    up->size   = 0x800;
    up->dirty  = 1;
}
