/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u32 lo;
    u32 hi;
} W;
typedef struct {
    u32 w0;
    u32 w1;
    W v;
    u16 h;
    u16 pad;
} P;
typedef union {
    W w;
    u64 v;
} U;
extern u8 data_ov123_020e2038[];
extern u8 data_ov123_020e2044[];
void func_02010434(void *, void *, s32);
u8 *func_ov123_020a4f04(P *p) {
    U u;
    u.w = p->v;
    func_02010434(p, data_ov123_020e2038, 5);
    data_ov123_020e2038[5] = ((p->w1 >> 8) & 7) | (((u32) u.v & 0x1f) << 3);
    u.v >>= 5;
    func_02010434(&u, data_ov123_020e2038 + 6, 4);
    data_ov123_020e2038[10] = ((u32) (u.v >> 32) & 0x3f) | ((p->h & 3) << 6);
    data_ov123_020e2038[11] = p->h >> 2;
    func_02010434((u8 *) p + 0x12, data_ov123_020e2044, 2);
    return data_ov123_020e2038;
}
