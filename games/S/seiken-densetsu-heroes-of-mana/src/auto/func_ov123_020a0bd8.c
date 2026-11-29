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
extern u8 data_ov123_020dd530[];
extern u8 data_ov123_020dd53c[];
void func_02011008(void *, void *, s32);
u8 *func_ov123_020a0bd8(P *p) {
    U u;
    u.w = p->v;
    func_02011008(p, data_ov123_020dd530, 5);
    data_ov123_020dd530[5] = ((p->w1 >> 8) & 7) | (((u32) u.v & 0x1f) << 3);
    u.v >>= 5;
    func_02011008(&u, data_ov123_020dd530 + 6, 4);
    data_ov123_020dd530[10] = ((u32) (u.v >> 32) & 0x3f) | ((p->h & 3) << 6);
    data_ov123_020dd530[11] = p->h >> 2;
    func_02011008((u8 *) p + 0x12, data_ov123_020dd53c, 2);
    return data_ov123_020dd530;
}
