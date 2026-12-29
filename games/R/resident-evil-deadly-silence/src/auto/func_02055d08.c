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

void func_02106070(u16, void *, u32);
static inline void Fill16(u16 v, void *p, u32 size) {
    volatile u16 value = v;
    func_02106070(value, p, size);
}

void func_02055d08(s32 bg, u8 row, u8 count) {
    Upload *up = bg == 0 ? &data_027e01bc : &data_027e01fc;

    while (count != 0) {
        Fill16(0, data_0213f2e8[bg][row], 0x40);
        row = (row + 1) & 0x1F;
        count--;
    }
    up->offset = 0;
    up->src    = data_0213f2e8[bg];
    up->size   = 0x800;
    up->dirty  = 1;
}
