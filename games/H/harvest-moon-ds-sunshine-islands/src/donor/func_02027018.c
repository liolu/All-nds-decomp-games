/* compiler: 2.0/sp1p5  */
/* func_0214ea08 from harvest-moon-ds/src/auto/func_0214ea08.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u32 n;
    u32 pad[2];
    u8 *data;
} L;
extern s32 func_02027978(void *, u32, void *);
s32 func_02027018(void *ctx, L *l) {
    u8 *p = l->data;
    u32 i;
    u32 buf[2];
    for (i = 0; i < l->n; i++) {
        buf[1] = p[0] | (p[1] << 8) | (p[2] << 16) | (p[3] << 24);
        if (func_02027978(ctx, buf[1], buf) != 0) {
            return 1;
        }
        p += 4;
    }
    return 0;
}
