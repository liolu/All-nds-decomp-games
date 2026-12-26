/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
} Rect;

typedef struct {
    u16 vram[2][2];
    u16 size[2][2];
    u16 pal[2];
    u8 unk_14[0x18 - 0x14];
    u8 side[2];
    u16 id;
    u8 cur;
    u8 unk_1d;
    u16 wait;
    u16 cell;
    u8 unk_22[0x26 - 0x22];
    u16 last[2];
    u8 pri;
    u8 unk_2b[3];
    u8 f2e_0 : 1;
    u8 flipX : 1;
    u8 f2e_2 : 5;
    u8 semi : 1;
    u8 window : 1;
    u8 twice : 1;
    u8 affine : 1;
    u8 mosaic : 1;
    u8 fit : 1;
    u8 f2f_5 : 1;
    u8 ownPal : 1;
    u8 f2f_7 : 1;
    u8 unk_30[2];
    s16 rot;
    s16 sx;
    s16 sy;
    u8 unk_38[0x3e - 0x38];
    s16 z;
    u8 unk_40[0x4d - 0x40];
    u8 useCall;
    u8 unk_4e[2];
    void *arg;
    int state;
    void (*call)(void *, int *, void *);
} Aob2Work;

typedef struct {
    u16 chrOfs;
    u16 tableOfs;
    u16 num;
    u16 ofs[1];
} Aob2Header;

typedef struct ObjNode {
    s16 z;
    u16 rot;
    s16 sx;
    s16 sy;
    u16 attr0;
    u16 attr1;
    u16 attr2;
    u8 pri;
    u8 same;
    struct ObjNode *next;
} ObjNode;

typedef struct {
    u16 n;
    u16 pad;
    ObjNode *head;
    ObjNode nodes[192];
} ObjList;

typedef struct {
    u8 unk_0[0x14];
    u32 f14_0 : 1;
    u32 f14_1 : 31;
} Sys;

typedef struct {
    u8 unk_0[0x15c];
    struct {
        u8 *chr;
        u8 unk_4[0x420];
        u8 map[0x8c];
    } eng[2];
} Gfx;

extern ObjList data_ov003_020aea9c[];
extern Sys *data_ov000_02051548;
extern Gfx *data_ov000_0205154c;
extern u8 data_ov003_020a7ad4[][4];
extern u8 data_ov003_020a7ac4[][4];
extern s16 data_ov003_020a66cc[];
extern s16 data_ov003_020a64cc[];

void ResetVramMapX(int, int, int);
u16 SearchCanUseVramNo(int, int);
void MIi_CpuCopy16(void *, void *, int);
void setPutObjData2(u16, int);

/* copies 256-colour cells and moves the used pixels to the given palette row */
static inline void CopyChr256(u8 *chr, int no, u32 *dst, int size, int pal) {
    u8 *p;
    u32 v;
    s32 j;
    s32 i;
    s32 c;
    p = chr + no * 64;
    for (i = 0; i < size >> 2; i++) {
        v = 0;
        for (j = 0; j < 4; j++, p++) {
            c = *p;
            if (c != 0) {
                v |= (c | pal) << (j * 8);
            }
        }
        *dst++ = v;
    }
}

void PutShapeForAob2data(Aob2Work *o, s16 x, s16 y, s16 z, u16 *d, Rect *rc, Rect *base, u16 idx) {
    s32 s;
    u16 a1;
    int palOfs;
    u8 *chr;
    ObjNode *p;
    u16 k;
    int c;
    s32 ox;
    u16 num;
    u16 tiles;
    u16 i;
    u16 cnt;
    int a2;
    s16 rot;
    s16 sx;
    s16 sy;
    s16 lastSx;
    s16 lastSy;
    int change;
    int pal;
    int a0;
    u16 vr;
    s32 oy;
    int px;
    u16 v0;
    int py;
    u16 ry;
    u16 h;
    u16 w;
    u16 rx;
    int full;
    cnt    = data_ov003_020aea9c[idx].n;
    lastSy = lastSx = 0x7FFF;
    if (data_ov000_02051548->f14_0) {
        change = 1;
    } else if (o->cell != o->last[idx]) {
        change = 1;
    } else {
        change = 0;
    }
    if (x > 0x140 || x < -0x40 || y > 0xE0 || y < -0x40) {
        return;
    }
    chr = (u8 *) d + d[0];
    if (o->cell >= d[2]) {
        return;
    }
    if (d[2] & 0x8000) {
        full = 1;
    } else {
        full = 0;
    }
    if (change) {
        o->side[idx] ^= 1;
        o->state = -1;
        if (o->vram[idx][o->side[idx]] != 0xFFFF) {
            ResetVramMapX(o->vram[idx][o->side[idx]], o->size[idx][o->side[idx]], idx);
            o->vram[idx][o->side[idx]] = 0xFFFF;
        }
        v0                         = SearchCanUseVramNo(o->size[idx][o->side[idx]], idx);
        o->vram[idx][o->side[idx]] = v0;
        for (k = 0; k < o->size[idx][o->side[idx]]; k++) {
            data_ov000_0205154c->eng[idx].map[(v0 + k) / 8] |= 1 << ((v0 + k) & 7);
        }
    } else {
        if (o->vram[idx][o->side[idx] ^ 1] != 0xFFFF) {
            ResetVramMapX(o->vram[idx][o->side[idx] ^ 1], o->size[idx][o->side[idx] ^ 1], idx);
            o->vram[idx][o->side[idx] ^ 1] = 0xFFFF;
        }
    }
    vr     = o->vram[idx][o->side[idx]];
    p      = &data_ov003_020aea9c[idx].nodes[data_ov003_020aea9c[idx].n];
    d      = (u16 *) ((u8 *) d + (d + 3)[o->cell]);
    palOfs = o->pal[idx];
    pal    = palOfs;
    num    = *d;
    d++;
    if (full) {
        pal = palOfs >> 4;
    }
    palOfs = (palOfs & 0xF) << 4;
    if (base != 0 && o->affine) {
        x += (base->x1 + base->x0) / 2;
        y += (base->y1 + base->y0) / 2;
    }
    for (i = 0; i < num; i++) {
        a0 = d[0];
        a1 = d[1];
        a2 = d[2];
        d += 3;
        ox = a1 & 0x1FF;
        if (ox > 0xFF) {
            ox -= 0x200;
        }
        oy = a0 & 0xFF;
        if (oy > 0x7F) {
            oy -= 0x100;
        }
        if (o->flipX) {
            ox = -(ox + ((u8 *) data_ov003_020a7ad4[a0 >> 14])[a1 >> 14] * 8);
            a1 ^= 0x1000;
        }
        h     = ((u8 *) data_ov003_020a7ac4[a0 >> 14])[a1 >> 14];
        w     = ((u8 *) data_ov003_020a7ad4[a0 >> 14])[a1 >> 14];
        tiles = w * h;
        if (full) {
            tiles *= 2;
        }
        if (oy + y < -0x40) {
            if (change) {
                if (full == 0) {
                    MIi_CpuCopy16(chr + (a2 & 0x3FF) * 32, data_ov000_0205154c->eng[idx].chr + vr * 128, tiles * 32);
                } else {
                    CopyChr256(chr, a2 & 0x3FF, (u32 *) (data_ov000_0205154c->eng[idx].chr + vr * 128), tiles * 32, palOfs);
                }
            }
            vr = vr + (tiles + 3) / 4;
            continue;
        }
        if (o->affine) {
            rx  = w * 4;
            rot = o->rot & 0xFF;
            ry  = h * 4;
            sx  = o->sx;
            sy  = o->sy;
            if (base != 0) {
                ox -= (base->x1 + base->x0) / 2;
                oy -= (base->y1 + base->y0) / 2;
            }
            if (o->fit) {
                px = sx * (ox + rx) / 290;
                py = sy * (oy + ry) / 290;
            } else {
                px = sx * (ox + rx) >> 8;
                py = sy * (oy + ry) >> 8;
            }
            s  = data_ov003_020a66cc[rot];
            c  = data_ov003_020a64cc[rot];
            oy = (s16) ((py * c - px * s) >> 8) - ry;
            ox = (s16) ((px * c + py * s) >> 8) - rx;
            if (o->twice) {
                oy -= ry;
                ox -= rx;
                rx *= 2;
                ry *= 2;
            }
            if (rc != 0) {
                if (rc->y0 > oy) {
                    rc->y0 = oy;
                }
                if (rc->y1 < oy + (u16) (ry * 2)) {
                    rc->y1 = oy + (u16) (ry * 2);
                }
                if (rc->x0 > ox) {
                    rc->x0 = ox;
                }
                if (rc->x1 < ox + (u16) (rx * 2)) {
                    rc->x1 = ox + (u16) (rx * 2);
                }
            }
            ox += x;
            oy += y;
            p->attr0 = (a0 & 0xDF00) | (oy & 0xFF) | 0x100 | (o->twice << 9);
            p->attr1 = (a1 & 0xFE00) | (ox & 0x1FF);
            if (o->ownPal) {
                p->attr2 = vr | (pal << 12) | (o->pri << 10);
            } else {
                p->attr2 = vr | ((a2 & 0xF000) + (pal << 12)) | (o->pri << 10);
            }
            p->rot = rot;
            if (a1 & 0x1000) {
                p->sx = -sx;
            } else {
                p->sx = sx;
            }
            if (a1 & 0x2000) {
                p->sy = -sy;
            } else {
                p->sy = sy;
            }
        } else {
            if (rc != 0) {
                if (rc->y0 > oy) {
                    rc->y0 = oy;
                }
                if (rc->y1 < oy + ((u8 *) data_ov003_020a7ac4[a0 >> 14])[a1 >> 14] * 8) {
                    rc->y1 = oy + ((u8 *) data_ov003_020a7ac4[a0 >> 14])[a1 >> 14] * 8;
                }
                if (rc->x0 > ox) {
                    rc->x0 = ox;
                }
                if (rc->x1 < ox + ((u8 *) data_ov003_020a7ad4[a0 >> 14])[a1 >> 14] * 8) {
                    rc->x1 = ox + ((u8 *) data_ov003_020a7ad4[a0 >> 14])[a1 >> 14] * 8;
                }
            }
            ox += x;
            oy += y;
            p->attr0 = (oy & 0xFF) | (a0 & 0xDF00);
            p->attr1 = (ox & 0x1FF) | (a1 & 0xFE00);
            if (o->ownPal) {
                p->attr2 = vr | (pal << 12) | (o->pri << 10);
            } else {
                p->attr2 = vr | ((a2 & 0xF000) + (pal << 12)) | (o->pri << 10);
            }
        }
        if (o->semi) {
            p->attr0 |= 0x400;
        }
        if (o->window) {
            p->attr0 |= 0x800;
        }
        if (o->mosaic) {
            p->attr0 |= 0x1000;
        }
        p->attr0 |= full << 13;
        if (oy < 0xC0 && ox < 0x100) {
            p->z    = z + o->z;
            p->pri  = o->pri;
            p->next = 0;
            if (p->sx == lastSx && p->sy == lastSy) {
                p->same = 1;
            } else {
                p->same = 0;
                lastSx  = p->sx;
                lastSy  = p->sy;
            }
            cnt++;
            p++;
        }
        if (change) {
            if (full == 0) {
                MIi_CpuCopy16(chr + (a2 & 0x3FF) * 32, data_ov000_0205154c->eng[idx].chr + vr * 128, tiles * 32);
            } else {
                CopyChr256(chr, a2 & 0x3FF, (u32 *) (data_ov000_0205154c->eng[idx].chr + vr * 128), tiles * 32, palOfs);
            }
        }
        vr = vr + (tiles + 3) / 4;
    }
    if (o->useCall) {
        o->call(o->arg, &o->state, data_ov000_0205154c->eng[idx].chr + o->vram[idx][o->side[idx]] * 128);
    }
    if (cnt - data_ov003_020aea9c[idx].n != 0) {
        setPutObjData2(cnt - data_ov003_020aea9c[idx].n, idx);
    }
    o->last[idx] = o->cell;
}
