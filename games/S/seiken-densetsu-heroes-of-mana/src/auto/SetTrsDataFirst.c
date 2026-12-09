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
void func_02010e68(void *, void *, s32);
s32 *func_0200f948(s32, s32, s32);
extern D *data_02038538;
extern R *data_ov000_0204d468;

s32 *SetTrsDataFirst(s32 *p) {
    s32 *q;
    q  = func_0200f948(0, -1, *p = 0x1D24);
    *q = data_ov000_0204d468->v;
    func_02010e68(data_02038538->a, q + 1, 0x11E0);
    func_02010e68(data_02038538->b, (u8 *) q + 0x11E4, 0xB40);
    return q;
}
