/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u16 y;
    u16 rest[3];
} Oam;
typedef struct {
    u16 reserved[128];
    Oam oam[128];
    u16 affine[32];
} Cache;
typedef struct {
    u16 from;
    u16 to;
    u16 cur;
} Area;
typedef enum {
    A0,
    A1,
    A2
} OT;
typedef struct {
    OT type;
    Area attr;
    Area affine;
    u8 pad[4];
    s32 fast;
} Mgr;
extern Cache data_020ad32c[3];
extern s32 data_02096704;
void func_02005a44(void *arg0, s32 arg1);
void func_02006c50(s32 arg0, void *arg1, s32 arg2, s32 arg3);
void func_02007120(s32 arg0, void *arg1, s32 arg2);
static inline Cache *GetCache(OT type) {
    return &data_020ad32c[type];
}
static inline Oam *GetOam(OT type, u16 idx) {
    Cache *c = GetCache(type);
    return c->oam + idx;
}
static inline s32 IsValid(const Area *a) {
    return a->cur <= a->to + 1 && a->from <= a->to;
}
static inline u32 GetSize(const Area *a) {
    if (IsValid(a)) {
        return sizeof(Oam) * (u16) (a->to - a->from + 1);
    } else {
        return 0;
    }
}
static inline void Fill(s32 dma, void *dst, s32 v, u32 size) {
    if (dma != -1) {
        func_02006c50(dma, dst, v, size);
    } else {
        func_02007120(v, dst, size);
    }
}
static inline void Reset(OT type, u16 from, u16 to) {
    Oam *p      = GetOam(type, from);
    const u16 n = (u16) (to - from + 1);
    u16 i;
    for (i = 0; i < n; i++) {
        *(u16 *) p = 0xC0;
        p++;
    }
}
void func_02021c14(Mgr *m) {
    if (m->fast) {
        u32 size = GetSize(&m->attr);
        Oam *p   = GetOam(m->type, m->attr.from);
        func_02005a44(p, size);
        Fill(data_02096704, p, 0xC0, size);
    } else {
        Reset(m->type, m->attr.from, m->attr.to);
    }
    m->attr.cur   = m->attr.from;
    m->affine.cur = m->affine.from;
}
