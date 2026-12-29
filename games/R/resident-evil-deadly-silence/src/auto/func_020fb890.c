/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Vec {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct Scale {
    Vec s;
    Vec inv;
} Scale;

typedef struct JntAnm {
    u32 flag;
    Vec scale;
    Vec scaleEx0;
    Vec scaleEx1;
} JntAnm;

typedef struct RenderState {
    u8 f0[0xC4];
    u32 isScaleOne[2];
} RenderState;

extern RenderState *data_02154608;

extern Scale data_0215540c[64];
void func_021060b8(const void *src, void *dst, u32 size);

static inline s32 Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b) >> 12);
}

void func_020fb890(JntAnm *r, const Scale *p, const u8 *cmd, u32 srt) {
    u32 id     = cmd[1];
    u32 parent = cmd[2];

    if (srt & 4) {
        r->flag |= 1;
        if (data_02154608->isScaleOne[parent >> 5] & (1 << (parent & 31))) {
            data_02154608->isScaleOne[id >> 5] |= 1 << (id & 31);
            r->flag |= 0x18;
        } else {
            func_021060b8(&data_0215540c[parent], &data_0215540c[id], sizeof(Scale));
            func_021060b8(&data_0215540c[parent], &r->scaleEx0, sizeof(Scale));
        }
    } else {
        r->scale.x = p->s.x;
        r->scale.y = p->s.y;
        r->scale.z = p->s.z;
        if (data_02154608->isScaleOne[parent >> 5] & (1 << (parent & 31))) {
            func_021060b8(p, &data_0215540c[id], sizeof(Scale));
            data_02154608->isScaleOne[id >> 5] &= ~(1 << (id & 31));
            r->flag |= 0x18;
        } else {
            data_02154608->isScaleOne[id >> 5] &= ~(1 << (id & 31));
            data_0215540c[id].s.x   = Mul(p->s.x, data_0215540c[parent].s.x);
            data_0215540c[id].s.y   = Mul(p->s.y, data_0215540c[parent].s.y);
            data_0215540c[id].s.z   = Mul(p->s.z, data_0215540c[parent].s.z);
            data_0215540c[id].inv.x = Mul(p->inv.x, data_0215540c[parent].inv.x);
            data_0215540c[id].inv.y = Mul(p->inv.y, data_0215540c[parent].inv.y);
            data_0215540c[id].inv.z = Mul(p->inv.z, data_0215540c[parent].inv.z);
            func_021060b8(&data_0215540c[parent], &r->scaleEx0, sizeof(Scale));
        }
    }
}
