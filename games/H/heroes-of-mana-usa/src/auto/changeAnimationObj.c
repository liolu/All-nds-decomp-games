/* compiler: 2.0/sp1p5 -profile */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct Ob {
    u32 f0a : 11;
    u32 dir : 3;
    u32 f0b : 8;
    u32 b22 : 1;
    u32 b23 : 1;
    u32 f0c : 6;
    u32 b30 : 1;
    u32 b31 : 1;
    u32 w4;
    u32 f8a : 27;
    u32 mode : 2;
    u32 b29 : 1;
    u32 f8b : 2;
    char pad[0x39 - 0xc];
    u8 b39;
    char pad2[0x98 - 0x3a];
    short s98;
    char pad3[0xf4 - 0x9a];
    u16 hf4, hf6;
} Ob;
typedef struct G {
    char pad[0x1e0];
    int a1e0;
} G;
extern G *data_ov000_02051548;
extern void ChangeUnitIconOnBengine(Ob *);
extern void changeHpUpDown(Ob *);
extern void ChgObjAnimeDirect(Ob *, int);

void changeAnimationObj(Ob *o, int b, int c) {
    u16 t4;
    int v;
    u16 w;
    u32 d;
    int x = 0 - (data_ov000_02051548->a1e0 + (int) 0xfffffd5d);
    t4    = ((x << 16)) / 1200;
    if (o->b23 == 0) {
        o->b39 = b;
    }
    ChangeUnitIconOnBengine(o);
    if (o->b29 == 0) {
        changeHpUpDown(o);
    }
    if (o->b22 == 0) {
        *(u32 *) o = (*(u32 *) o & ~0x3800) | ((u32) (c << 29) >> 18);
    }
    d = o->dir;
    if (o->b29 != 0) {
        o->s98 = 0x8000 - (d << 13);
        o->b30 = 1;
        o->w4  = (o->w4 & ~1) | 1;
    } else {
        v = (o->b39 * 8) + ((d + ((int) t4 >> 13)) & 7);
        if (o->hf4 != v || o->b30 != 0) {
            o->hf4 = v;
            o->hf6 = 0;
            w      = o->hf4;
            if (o->mode != 2) {
                ChgObjAnimeDirect(o, w >= 8 ? ((w - 8) >> 1) + 8 : w);
            } else {
                ChgObjAnimeDirect(o, w);
            }
        }
    }
}
