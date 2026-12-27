/* compiler: 2.0/sp1p5  */
/* func_02132cbc from harvest-moon-ds-europe/src/auto/func_02132cbc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u8 pad[0x1C];
    s32 off1c;
    s32 off20;
} H;
typedef struct {
    u8 pad[0x8c];
    H *base;
} G;
extern G *data_020e8570;
void *func_020122a0(s32 i) {
    G *g     = data_020e8570;
    u32 *tbl = g->base->off1c == 0 ? ((void *) 0) : (u32 *) ((u8 *) g->base + g->base->off1c);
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
