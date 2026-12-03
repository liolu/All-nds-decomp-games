/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 on : 1;
    u32 b1 : 1;
    u32 type : 8;
    u32 r10 : 6;
    u32 id : 16;
    u32 w4;
} Ent;

typedef struct {
    Ent e[0x83];
    u8 pad[0x41d - 0x418];
    u8 base;
    u8 pad2[0x424 - 0x41e];
    u32 q0 : 8;
    u32 b8 : 1;
    u32 q9 : 23;
} G;

typedef struct {
    u8 pad[0x1e];
    s16 h;
} H;

typedef struct {
    u32 t : 3;
    u32 r : 29;
    u32 w4;
} P8;

typedef struct {
    u32 hdr[2];
    P8 a[1];
} Tb;

typedef struct {
    u8 pad[0xc];
    Tb *tbl;
} D;

typedef struct {
    u32 w0;
    u16 h4;
    u16 pad;
} Oam;

typedef struct {
    Oam o[12];
} Row;

extern G data_ov122_02062cb0;
extern H data_ov122_020630b0;
extern D *data_0203673c;
extern Row data_ov122_02065a14[];

void func_ov122_02054e24(s32, s32, s32, s32);
void func_ov122_020548fc(u32, s32, s32, s32, s32, s32, s32);
void func_ov122_020552b4(s32, s32, s32, s32, s32, s32, s32, s32);

static inline void GetPos(const Oam *oam, u32 *x, u32 *y) {
    *x = (oam->w0 & 0x01ff0000) >> 16;
    *y = oam->w0 & 0x000000ff;
}
static inline s32 GetEffect(const Oam *oam) {
    s32 effect;
    effect = oam->w0 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->w0 & 0x30000000);
}
static inline s32 GetShape(const Oam *oam) {
    return oam->w0 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const Oam *oam) {
    return oam->h4 & 0x03ff;
}

void func_ov122_02059eac(void) {
    s32 i;
    s32 yy;
    s32 y;
    s32 col;
    u32 t;
    s32 v;
    s32 j;
    s32 x;
    s32 m;
    u32 px;
    u32 py;
    Oam *o;

    for (i = 0; i < data_ov122_02062cb0.b8 + 6; i++) {
        if (data_ov122_02062cb0.e[data_ov122_02062cb0.base + i].on) {
            y   = data_ov122_020630b0.h + 0x34 + i * 0x18;
            col = data_ov122_02062cb0.e[data_ov122_02062cb0.base + i].b1 ? 0xd : 0xf;
            switch (data_ov122_02062cb0.e[data_ov122_02062cb0.base + i].type) {
                case 1:
                    switch (data_0203673c->tbl->a[data_ov122_02062cb0.e[data_ov122_02062cb0.base + i].id].t) {
                        case 1:
                            v = 0x7d;
                            break;
                        case 2:
                            v = 0x7f;
                            break;
                        case 3:
                            v = 0x81;
                            break;
                        default:
                            v = 0;
                            break;
                    }
                    if (v != 0) {
                        func_ov122_02054e24(0x58, y, v, 1);
                    }
                    break;
                case 2:
                    func_ov122_02054e24(0x58, y, 0x53, 1);
                    break;
                case 0:
                case 3:
                case 4:
                    break;
            }
            if (data_ov122_02062cb0.e[data_ov122_02062cb0.base + i].type != 3) {
                func_ov122_020548fc(data_ov122_02062cb0.e[data_ov122_02062cb0.base + i].w4, 0x18, y, 4, 1, 1, 1);
            } else {
                for (j = 0; j < 4; j++) {
                    func_ov122_02054e24(0x18 + j * 10, y, 0xe, 1);
                }
            }
            func_ov122_02054e24(0x40, y, 0xb, 1);
            for (m = 0, x = 0; m < 12; x += 8, m++) {
                o = (Oam *) ((u8 *) &data_ov122_02065a14[(data_ov122_02062cb0.base + i) % 12] + x);
                GetPos(o, &px, &py);
                func_ov122_020552b4(px + 0x68, py + y - 6, col, GetCharName(o), GetEffect(o), GetShape(o), 1, 0);
            }
            func_ov122_02054e24(0x74, y, data_ov122_02062cb0.e[data_ov122_02062cb0.base + i].b1 + 0x49, 1);
        }
    }
}
