/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 n;
    s32 v[16];
    s32 f[16];
} Det;

typedef struct {
    u32 lo : 4;
    u32 b4 : 4;
    u32 b8 : 1;
    u32 rest : 23;
    u32 w4;
} Ent;

typedef struct {
    u8 pad0[0x210];
    u32 money : 14;
    u32 m14 : 14;
    u32 lock : 1;
    u32 m29 : 3;
    u32 k0 : 3;
    u32 k1 : 3;
    u32 k2 : 3;
    u32 k3 : 3;
    u32 k4 : 3;
    u32 k5 : 3;
    u32 k18 : 14;
    union {
        u32 w;
        struct {
            u32 lo : 8;
            u32 b8 : 1;
            u32 b9 : 1;
            u32 r : 22;
        } b;
    } mask;
    Ent ent[9];
} House;

extern u8 data_ov003_020a7d84[];

u32 GetHouseBuildCost(House *h, s32 kind);
void func_0200fddc(void);
void MIi_CpuCopy16(const void *src, void *dst, u32 size);

s32 GetCanBuildHouseDetail(House *h, Det *out) {
    Det tmp;
    Ent *e;
    s32 i;
    s32 j;
    s32 ok;
    u32 mask;
    u32 cost;

    out->n = 0;
    e      = h->ent;
    for (i = 0; i < 9; i++, e++) {
        if (e->lo != 0) {
            continue;
        }
        if (e->b8 != 0) {
            continue;
        }
        if (i == 8) {
            if (h->lock) {
                continue;
            }
            mask = h->mask.w;
            for (j = 0; j < 8; j++) {
                if (j == 1) {
                    continue;
                }
                if (!(mask & (1 << j))) {
                    continue;
                }
                cost = GetHouseBuildCost(h, j + 8);
                ok   = 1;
                if (cost <= h->money) {
                    ok = 0;
                }
                if (out->n >= 16) {
                    func_0200fddc();
                }
                out->v[out->n] = j + 8;
                out->f[out->n] = ok;
                out->n++;
            }
            continue;
        }
        if (!h->lock) {
            switch (i) {
                case 7:
                    if (h->k0 != 0) {
                        break;
                    }
                    continue;
                case 0:
                    if (h->k1 != 0) {
                        break;
                    }
                    continue;
                case 1:
                    if (h->k2 != 0) {
                        break;
                    }
                    continue;
                case 3:
                    if (h->k3 != 0) {
                        break;
                    }
                    continue;
                case 2:
                    if (h->k4 != 0) {
                        break;
                    }
                    continue;
                case 5:
                    if (h->k5 != 0) {
                        break;
                    }
                    continue;
                case 6:
                    if (h->mask.b.b9 != 0) {
                        break;
                    }
                    continue;
                case 4:
                    if (h->mask.b.b8 != 0) {
                        break;
                    }
                    continue;
            }
        }
        ok = 1;
        if (GetHouseBuildCost(h, i) <= h->money) {
            ok = 0;
        }
        if (out->n >= 16) {
            func_0200fddc();
        }
        out->v[out->n] = i;
        out->f[out->n] = ok;
        out->n++;
    }
    if (out->n == 0) {
        return 0;
    }
    tmp.n = 0;
    for (i = 0; i < 16; i++) {
        for (j = 0; j < out->n; j++) {
            if (data_ov003_020a7d84[i] == out->v[j]) {
                tmp.v[tmp.n] = out->v[j];
                tmp.f[tmp.n] = out->f[j];
                tmp.n++;
                out->v[j] = -1;
            }
        }
    }
    for (j = 0; j < out->n; j++) {
        if (out->v[j] >= 0) {
            tmp.v[tmp.n] = out->v[j];
            tmp.f[tmp.n] = out->f[j];
            tmp.n++;
        }
    }
    MIi_CpuCopy16(&tmp, out, sizeof(Det));
    return 1;
}
