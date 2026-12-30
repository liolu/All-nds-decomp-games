/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct D {
    u8 pad[0x24];
    u8 *a;
    u8 *b;
} D;
typedef struct R {
    u8 pad[0x258];
    u16 v;
} R;
void MIi_CpuCopy16(void *, void *, s32);
s32 *OS_AllocFromHeap(s32, s32, s32);
extern D *data_0203673c;
extern R *data_ov000_02051548;

s32 *SetTrsDataFirst(s32 *p) {
    s32 *q;
    q  = OS_AllocFromHeap(0, -1, *p = 0x1D24);
    *q = data_ov000_02051548->v;
    MIi_CpuCopy16(data_0203673c->a, q + 1, 0x11E0);
    MIi_CpuCopy16(data_0203673c->b, (u8 *) q + 0x11E4, 0xB40);
    return q;
}
