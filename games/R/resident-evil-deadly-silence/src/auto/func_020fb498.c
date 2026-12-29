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

void func_020fb498(JntAnm *r, const Scale *p, const u8 *cmd, u32 srt) {
    u32 opt = cmd[3];

    if (srt & 4) {
        r->flag |= 1;
        if (opt & 2) {
            u32 id = cmd[1];
            data_02154608->isScaleOne[id >> 5] |= 1 << (id & 31);
        }
    } else {
        r->scale.x = p->s.x;
        r->scale.y = p->s.y;
        r->scale.z = p->s.z;
        if (opt & 2) {
            u32 id = cmd[1];
            data_02154608->isScaleOne[id >> 5] &= ~(1 << (id & 31));
            data_0215540c[id].inv.x = p->inv.x;
            data_0215540c[id].inv.y = p->inv.y;
            data_0215540c[id].inv.z = p->inv.z;
        }
    }
    if (opt & 1) {
        u32 parent = cmd[2];
        r->flag |= 0x20;
        if (data_02154608->isScaleOne[parent >> 5] & (1 << (parent & 31))) {
            r->flag |= 8;
        } else {
            r->scaleEx0 = data_0215540c[parent].inv;
        }
    }
    r->flag |= 0x10;
}
