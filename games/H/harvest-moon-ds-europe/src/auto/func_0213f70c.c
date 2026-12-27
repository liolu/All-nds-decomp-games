#include "m2c.h"
typedef struct {
    u8 pad[0x1C];
    u32 pos;
    u8 *dst;
    u32 left;
} S;
extern S data_022c11c0;
void func_02139ff0(void *, void *, u32);
s32 func_0213f70c(u8 *blk) {
    S *s     = &data_022c11c0;
    u32 base = s->pos & ~0x1FF;
    if (base == *(u32 *) (blk + 8)) {
        u32 off = s->pos - base;
        u32 n   = 0x200 - off;
        if (n > s->left) {
            n = s->left;
        }
        func_02139ff0(blk + 0x20 + off, s->dst, n);
        s->pos += n;
        s->dst += n;
        s->left -= n;
    }
    return s->left != 0;
}
