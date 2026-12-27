/* compiler: 2.0/sp1p5  */
/* func_02146f84 from harvest-moon-ds/src/auto/func_02146f84.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u8 pad[0x1C];
    u32 pos;
    u8 *dst;
    u32 left;
} S;
extern S data_020eb680;
extern void func_0201ceb4(void *, void *, u32);
s32 func_02024c48(u8 *blk) {
    S *s     = &data_020eb680;
    u32 base = s->pos & ~0x1FF;
    if (base == *(u32 *) (blk + 8)) {
        u32 off = s->pos - base;
        u32 n   = 0x200 - off;
        if (n > s->left) {
            n = s->left;
        }
        func_0201ceb4(blk + 0x20 + off, s->dst, n);
        s->pos += n;
        s->dst += n;
        s->left -= n;
    }
    return s->left != 0;
}
