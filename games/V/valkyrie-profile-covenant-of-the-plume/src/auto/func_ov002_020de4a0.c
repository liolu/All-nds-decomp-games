/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 a[0x16C];
    u16 f;
} Unit;
typedef struct {
    u8 p[0xA38];
    u32 seed, mul, add;
} Glob;
extern u8 data_ov002_020f17d4[], data_ov002_020f17dc[];
extern u32 data_020bd638;
extern Glob data_020bcc00;
s32 func_ov002_020d4564(void *a, s32 b);
static inline s32 Has(Unit *u, s32 m) {
    if (u->f & m) {
        return 1;
    }
    return 0;
}
static inline u32 Next(u32 *s) {
    *s = data_020bcc00.mul * *s + data_020bcc00.add;
    return *s >> 16;
}
static inline u16 Rnd(u32 *s, u32 n) {
    return Next(s) * n >> 16;
}
u8 func_ov002_020de4a0(Unit *a, Unit *b, u8 *c) {
    u8 r = 0;
    const u8 *t;
    t = func_ov002_020d4564(a, 0x2000) == 1 ? data_ov002_020f17d4 : data_ov002_020f17dc;
    if (Has(b, 0x4000) == 1) {
        u32 *s;
        (*c)++;
        if (*c > 4) {
            *c = 4;
        }
        s = &data_020bcc00.seed;
        if (t[*c] <= Rnd(s, 100)) {
            r++;
        }
    }
    return r;
}