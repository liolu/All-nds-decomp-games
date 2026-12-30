#include "m2c.h"
extern u8 data_ov004_020cf42c;
void SceneEvent_Construct(void *, s32, s32, s8, s32);
void *WaitEvent_Construct(s32 *p, s32 a, s32 b, s8 c, s32 d) {
    SceneEvent_Construct(p, a, b, c, d);
    p[0] = (s32) &data_ov004_020cf42c;
    p[5] = a;
    p[6] = -1;
    return p;
}
