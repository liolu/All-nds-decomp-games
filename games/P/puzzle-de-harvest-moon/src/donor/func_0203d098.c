/* compiler: 2.0/sp1p5  */
/* func_02132eb0 from harvest-moon-ds-europe/src/auto/func_02132eb0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    s32 off[10];
} H;
typedef struct {
    u8 pad[0x8c];
    H *base;
} G;
extern G *data_02075c10;
void *func_0203d098(s32 i) {
    G *g     = data_02075c10;
    u32 *tbl = g->base->off[4] == 0 ? ((void *) 0) : (u32 *) ((u8 *) g->base + g->base->off[4]);
    u32 o;
    u8 *b;
    if (tbl == ((void *) 0)) {
        return ((void *) 0);
    }
    if (i < 0) {
        return ((void *) 0);
    }
    if ((u32) i >= tbl[0]) {
        return ((void *) 0);
    }
    o = tbl[i + 1];
    b = (u8 *) g->base;
    return o == 0 ? ((void *) 0) : b + o;
}
