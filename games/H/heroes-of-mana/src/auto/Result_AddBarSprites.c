/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
typedef unsigned int u32;
typedef unsigned short u16;
typedef struct OE {
    u32 w;
    u16 h;
    u16 pad;
} OE;
typedef struct G {
    char p[0x10];
    OE tbl[128];
    char q[0x18c];
    u32 cnt : 8;
    u32 rest : 24;
} G;
extern G data_ov116_020e71a8;

void Result_AddBarSprites(u32 x, u32 a, int y) {
    int i;
    int off;
    u32 n;
    OE *e;

    for (i = 0, off = 0; i < 4; i++) {
        n = data_ov116_020e71a8.cnt;
        if (n >= 0x80) {
            return;
        }
        e    = &data_ov116_020e71a8.tbl[n];
        e->w = ((a & 0xff) | 0x4c00 | 0xc0000000) | ((x << 23) >> 7);
        e->h = (off + 0x200 + y) | 0xf400;
        data_ov116_020e71a8.cnt++;
        off += 8;
        x += 0x40;
    }
}