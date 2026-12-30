/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char u8;

typedef struct {
    u16 s;
    u16 n;
} SN;

typedef struct {
    u16 a;
    u16 w;
} CW;

typedef struct {
    u16 lo : 8;
    u16 b8 : 1;
    u16 b9 : 1;
    u16 b10 : 2;
    u16 b12 : 2;
    u16 r : 2;
} At;

typedef struct {
    s16 dx;
    s16 dy;
    u16 t;
    At h;
} E8;

typedef struct {
    u32 w0;
    u16 w4;
    u16 w6;
} OB;

typedef struct {
    u32 lo : 16;
    u32 v : 8;
    u32 r : 8;
} Cn;

typedef struct {
    u8 pad[0x10];
    OB oam[128];
    u8 unk_2[0x638];
    Cn c;
} Gc;

typedef struct {
    u8 pad[0x748];
    SN *sn2;
    E8 *ent;
    SN *snk;
    CW *cw;
} Tb;

extern Tb data_ov121_020f65e8;
extern Gc data_ov121_020f6d40;

static inline void setOam(u32 n, s32 x, s32 y, s32 prio, u32 hflip, u32 vflip, u32 size, u32 shape, s32 tile, s32 pal) {
    u32 form;
    u32 flip;
    OB *o;

    form = shape << 14;
    form |= size << 30;
    flip = hflip << 28;
    flip |= vflip << 29;
    o     = &data_ov121_020f6d40.oam[n];
    o->w0 = flip | ((form | ((y & 0xff) | 0x2000)) | ((x & 0x1ff) << 16));
    o->w4 = (tile | (prio << 10)) | (pal << 12);
}

void Wireless_DrawLoadedSpriteAnim(s32 x, s32 y, s32 k, s32 pal) {
    s32 i;
    s32 st;
    s32 n;
    s32 sum;
    s32 acc;
    s32 rnd;
    u32 c;
    s32 j;
    At *ea;

    n   = data_ov121_020f65e8.snk[k].n;
    st  = data_ov121_020f65e8.snk[k].s;
    sum = 0;
    for (i = 0; i < n; i++) {
        sum += data_ov121_020f65e8.cw[st + i].w;
    }
    rnd = *(s32 *) 0x27ffc3c % sum;
    acc = 0;
    for (i = 0; i < n; i++) {
        acc += data_ov121_020f65e8.cw[st + i].w;
        if (rnd < acc) {
            break;
        }
    }
    i  = data_ov121_020f65e8.cw[st + i].a;
    n  = data_ov121_020f65e8.sn2[i].n;
    st = data_ov121_020f65e8.sn2[i].s;
    j  = st;
    for (i = 0; i < n; i++) {
        c  = data_ov121_020f6d40.c.v;
        ea = &data_ov121_020f65e8.ent[j].h;
        setOam(c, x + data_ov121_020f65e8.ent[st + i].dx, y + data_ov121_020f65e8.ent[st + i].dy, pal, ea->b8, ea->b9, ea->b12,
               ea->b10, (data_ov121_020f65e8.ent[st + i].t * 2 + 0x7F0) / 2, ea->lo);
        j++;
        data_ov121_020f6d40.c.v++;
    }
}
