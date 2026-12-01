#include "m2c.h"
typedef struct {
    s32 x, y, z;
} V3;
typedef struct {
    V3 r0, r1, r2;
} M33;
typedef struct {
    u32 life;
    s32 size;
    s32 dsize;
    s32 r, g, b;
    s32 dr, dg, db;
    s32 alpha;
    s32 dalpha;
    u32 frame : 8;
    u32 count : 16;
    u32 hi : 8;
    V3 pos;
    V3 vel;
    u8 pad48[0x54 - 0x48];
    u16 rot;
    u16 drot;
    u16 phase;
    s16 speed;
    s32 dist;
} Particle;
typedef struct {
    s16 type;
    u16 timer;
    s32 life;
    V3 origin;
    V3 center;
    s32 flag;
    u32 *cur;
    u32 *start;
    Particle parts[20];
    u8 pad7ac[4];
} Emitter;
typedef struct {
    u8 pad0[4];
    s32 type;
    s32 local;
    u8 pad0c;
    u8 count;
    u16 rate;
    u16 rmin;
    u16 rmax;
    u8 pad14[0x50 - 0x14];
    V3 grav;
    u8 pad5c[0x70 - 0x5C];
    u8 anim;
    u8 rev;
    u8 grid;
    u8 frames;
    s32 delay;
    u8 pad78[0xB4 - 0x78];
    s32 tex;
    u8 padb8[4];
} Params;
typedef struct {
    u8 pad0[4];
    u16 img;
    u8 pad6[0x24 - 6];
    s32 a;
    s32 b;
    u8 pad2c[0x68 - 0x2C];
} TexRef;
typedef struct {
    u32 lo : 16;
    s32 s : 8;
    s32 t : 8;
    u8 pad4[0x2C - 4];
} Img;
typedef struct {
    s32 a;
    s32 b;
} TexA;
typedef struct {
    u16 n;
    u16 active;
    u32 *cur;
    u32 *start;
    u32 max;
} DL;
extern DL data_0208ecb4;
extern V3 data_020640dc;
extern Emitter data_02091bc4[];
extern Params data_0208ecc4[];
extern s16 data_02064320[];
extern TexRef data_0208a340[];
extern Img data_0208874c[];
void func_0204ba78(V3 *, V3 *);
void func_0204b994(V3 *, V3 *, V3 *);
s32 func_0204b754(s32, s32);
void func_02033dd0(s32);
s32 func_02030144(s32, s32);
void func_02033f30(Emitter *, Params *, u32);
void func_0203385c(Emitter *, Params *);
void func_02039ce4(V3 *, V3 *, s32);
void func_0204b8f0(V3 *, V3 *, V3 *);
s32 func_0204b8b4(s32, s32);
s32 func_020594e0(s32);
TexRef *func_020328d8(s32);
void func_0204b3dc(V3 *, M33 *, V3 *);

static inline s32 FX_SinIdx(int idx) {
    return data_02064320[(idx >> 4) * 2];
}
static inline s32 FX_CosIdx(int idx) {
    return data_02064320[(idx >> 4) * 2 + 1];
}
static inline u32 GX_PackST(s16 s, s16 t) {
    return (u16) s | ((u16) t << 16);
}
static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_0203437c(u32 dt, V3 *dir) {
    M33 m;
    M33 m2;
    V3 g2;
    V3 g1;
    V3 tmp;
    V3 ofs;
    s32 i;
    s32 alive;
    u16 n;
    s32 k;
    s32 k2;
    s32 step;
    s32 step2;
    s32 sx;
    s32 sy;
    s32 sz;
    M33 *mtx;
    Params *p;
    s32 c4;
    s32 w;
    s32 x;
    s32 y;
    s32 z;
    s32 h;
    s32 u;
    u32 j;
    s32 s;
    s32 q;
    s32 t;
    Emitter *e;
    Particle *pt;
    s32 half;
    s32 lim;
    s32 cr;
    s32 dc;
    s32 tv;
    V3 *pz, *px, *ps;
    s32 *qx, *qy, *qz;

    data_0208ecb4.cur = data_0208ecb4.start;
    pz                = (V3 *) (s32) &m.r2;
    pz->x             = dir->x;
    pz->y             = dir->y;
    pz->z             = dir->z;
    n                 = 0x20;
    px                = (V3 *) (s32) &m.r0;
    func_0204ba78(pz, pz);
    func_0204b994(pz, &data_020640dc, px);
    func_0204b994(px, pz, &m.r1);
    ps    = &m.r2;
    px    = &m2.r2;
    pz    = (V3 *) (s32) &m2.r0;
    px->x = -ps->x;
    px->y = -ps->y;
    px->z = -ps->z;
    func_0204b994(px, &data_020640dc, pz);
    func_0204b994(pz, px, &m2.r1);
    step  = func_0204b754(dt << 12, 0x1E000);
    i     = 0;
    e     = data_02091bc4;
    step2 = step >> 1;
    for (; i < 30; i++, e++) {
        if (e->type < 0) {
            continue;
        }
        e->cur = e->start = data_0208ecb4.cur;
        p                 = &data_0208ecc4[e->type];
        if (p->type == -1) {
            continue;
        }
        if (e->life == 0) {
            func_02033dd0(i);
            continue;
        }
        if (e->life > 0) {
            e->life--;
        }
        if (e->flag != 0) {
            mtx = &m2;
        } else {
            mtx = &m;
        }
        if (p->type == 1) {
            if (e->timer < dt) {
                for (j = 0; j < p->count; j++) {
                    if (e->parts[j].life == 0) {
                        break;
                    }
                }
                if (j == p->count) {
                    j = func_02030144(0, p->count - 1);
                }
                func_02033f30(e, p, j);
                e->timer = p->rate;
            } else {
                e->timer -= dt;
            }
        } else if (p->type == 2) {
            if (e->timer >= dt) {
                e->timer -= dt;
            } else {
                func_0203385c(e, p);
                e->timer = func_02030144(p->rmin, p->rmax);
            }
        }
        func_02039ce4(&p->grav, &g1, step);
        func_02039ce4(&g1, &g2, step2);
        k     = 0;
        alive = 0;
        pt    = e->parts;
        for (; k < 20; k++, pt++) {
            if (pt->life <= dt) {
                pt->life = 0;
                continue;
            }
            if (pt->life < 0x2710000) {
                pt->life -= dt;
            }
            alive++;
            if (p->type != 3) {
                func_02039ce4(&pt->vel, &tmp, step);
                func_0204b8f0(&tmp, &g2, &tmp);
                func_0204b8f0(&pt->pos, &tmp, &pt->pos);
            } else {
                pt->phase += pt->speed;
                if (pt->phase > 0x6488) {
                    pt->phase -= 0x6488;
                }
                q = func_0204b8b4(pt->phase, 0x6488);
                if (q < 0) {
                    q += 0x6488;
                }
                q = (s32) (((s64) q * 0x28BE60E + 0x800) >> 12) >> 12;
                if (p->local != 0) {
                    pt->pos.x = FX_Mul(pt->dist, FX_SinIdx(q));
                    pt->pos.z = FX_Mul(pt->dist, FX_CosIdx(q));
                } else {
                    pt->pos.x = e->center.x + FX_Mul(pt->dist, FX_SinIdx(q));
                    pt->pos.z = e->center.z + FX_Mul(pt->dist, FX_CosIdx(q));
                }
            }
            func_0204b8f0(&pt->vel, &g1, &pt->vel);
            pt->size += pt->dsize * dt;
            cr = pt->r + pt->dr * dt;
            if (cr <= 0) {
                cr = 0;
            }
            pt->r = cr;
            dc    = pt->dg * dt;
            pt->g = (pt->r + dc > 0) ? pt->g + dc : 0;
            dc    = pt->db * dt;
            pt->b = (pt->r + dc > 0) ? pt->b + dc : 0;
            pt->alpha -= pt->dalpha * dt;
            pt->rot += pt->drot;
            switch (p->anim) {
                case 0:
                    break;
                case 1:
                    if (p->rev != 0) {
                        if (pt->count != 0) {
                            pt->count--;
                        } else {
                            pt->frame--;
                            if (pt->frame >= p->frames) {
                                pt->frame = p->frames - 1;
                            }
                            pt->count = p->delay;
                        }
                    } else {
                        if (pt->count != 0) {
                            pt->count--;
                        } else {
                            pt->frame++;
                            if (pt->frame >= p->frames) {
                                pt->frame = 0;
                            }
                            pt->count = p->delay;
                        }
                    }
                    break;
                case 2:
                    break;
            }
        }
        if (alive == 0 && p->type == 0) {
            func_02033dd0(i);
            continue;
        }
        pt = e->parts;
        for (k2 = 0; k2 < 20; k2++, pt++) {
            if (pt->life == 0) {
                continue;
            }
            if (p->local != 0) {
                x = pt->pos.x;
                y = pt->pos.y;
                z = pt->pos.z;
            } else {
                x = pt->pos.x - e->origin.x;
                y = pt->pos.y - e->origin.y;
                z = pt->pos.z - e->origin.z;
            }
            sx  = *(u32 *) &x;
            lim = 0x20000 - pt->size;
            sy  = y;
            sz  = z;
            if (func_020594e0(sx) >= lim || func_020594e0(sy) >= lim || func_020594e0(sz) >= lim) {
                pt->life = 0;
                continue;
            }
            {
                TexRef *ta;
                s32 al;
                *e->cur++ = 0x4029;
                ta        = func_020328d8(p->tex);
                al        = pt->alpha >> 12;
                n++;
                if (n >= 0x40) {
                    n = 0x20;
                }
                if (al == 0) {
                    al = 1;
                }
                *e->cur++ = (ta->a << 4) | 0xC0 | ta->b | (n << 24) | (al << 16);
            }
            *e->cur++ = 1;
            for (c4 = 0; c4 < 4; c4++) {
                s16 sn, cs;
                x         = sx;
                y         = sy;
                z         = sz;
                *e->cur++ = 0x232220;
                *e->cur++ = (u16) ((pt->r >> 12) | ((pt->g >> 12) << 5) | ((pt->b >> 12) << 10));
                if (p->anim != 0) {
                    s32 c = p->grid;
                    w     = ((c >> 1) + 1) * 2;
                    h     = ((c & 1) + 1) * 2;
                    if (c == 4) {
                        w = 2;
                        h = 1;
                    }
                    if (w == 2) {
                        u  = pt->frame & 1;
                        tv = 1 - (pt->frame >> 1);
                    } else {
                        u  = pt->frame & 3;
                        tv = 3 - (pt->frame >> 2);
                    }
                    switch (c4 & 3) {
                        case 0:
                            break;
                        default:
                            break;
                        case 1:
                            tv++;
                            break;
                        case 2:
                            u++;
                            tv++;
                            break;
                        case 3:
                            u++;
                            break;
                    }
                    s = u * ((8 << data_0208874c[data_0208a340[p->tex].img].s) << (12 - (w >> 1)));
                    t = tv * ((8 << data_0208874c[data_0208a340[p->tex].img].t) << (12 - (h >> 1)));
                } else {
                    switch (c4 & 3) {
                        case 0:
                            s = 0;
                            t = 0;
                            break;
                        case 1:
                            s = 0;
                            t = (8 << data_0208874c[data_0208a340[p->tex].img].t) << 12;
                            break;
                        case 2:
                            s = (8 << data_0208874c[data_0208a340[p->tex].img].s) << 12;
                            t = (8 << data_0208874c[data_0208a340[p->tex].img].t) << 12;
                            break;
                        case 3:
                            t = 0;
                            s = (8 << data_0208874c[data_0208a340[p->tex].img].s) << 12;
                            break;
                    }
                }
                switch (c4 & 3) {
                    case 0:
                        break;
                    default:
                        break;
                    case 1:
                        t--;
                        break;
                    case 2:
                        s--;
                        t--;
                        break;
                    case 3:
                        s--;
                        break;
                }
                *e->cur++ = GX_PackST(s >> 8, t >> 8);
                cs        = FX_CosIdx(pt->rot);
                sn        = FX_SinIdx(pt->rot);
                ofs.z     = 0;
                half      = pt->size >> 1;
                switch (c4 & 3) {
                    case 0:
                        ofs.x = FX_Mul(-half, cs) + FX_Mul(-half, sn);
                        ofs.y = FX_Mul(-half, -sn) + FX_Mul(-half, cs);
                        break;
                    case 1:
                        ofs.x = FX_Mul(-half, cs) + FX_Mul(half, sn);
                        ofs.y = FX_Mul(-half, -sn) + FX_Mul(half, cs);
                        break;
                    case 2:
                        ofs.x = FX_Mul(half, cs) + FX_Mul(half, sn);
                        ofs.y = FX_Mul(half, -sn) + FX_Mul(half, cs);
                        break;
                    case 3:
                        ofs.x = FX_Mul(half, cs) + FX_Mul(-half, sn);
                        ofs.y = FX_Mul(half, -sn) + FX_Mul(-half, cs);
                        break;
                }
                func_0204b3dc(&ofs, mtx, &ofs);
                x += ofs.x;
                y += ofs.y;
                z += ofs.z;
                *e->cur++ = (u16) (*(u32 *) &x >> 2) | ((*(u32 *) &y >> 2) << 16);
                *e->cur++ = (u16) (*(u32 *) &z >> 2);
            }
            *e->cur++ = 0x41;
        }
        data_0208ecb4.cur = e->cur;
    }
    if (data_0208ecb4.max < (data_0208ecb4.cur - data_0208ecb4.start) * 4) {
        data_0208ecb4.max = (data_0208ecb4.cur - data_0208ecb4.start) * 4;
    }
}
