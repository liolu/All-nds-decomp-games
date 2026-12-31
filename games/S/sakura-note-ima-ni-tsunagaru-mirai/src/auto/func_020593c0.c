/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern const s16 data_0208d014[];
typedef struct { s32 x; s32 y; } Vec2;
static inline s32 Mul(s32 a, s32 b) { return (s32) (((s64) a * b + 0x800) >> 12); }
void func_020593c0(s32 arg0, s32 arg1, s32 len, Vec2 *base, Vec2 *out) {
    u16 a; s32 x; s32 y; s32 c; s32 s;
    if (len == 0) return;
    a = (u16) arg1 + 0x4000;
    c = data_0208d014[(a >> 4) * 2 + 1]; s = data_0208d014[(a >> 4) * 2];
    x = Mul(c, len); y = Mul(s, len);
    out->x = base->x + x; out->y = base->y + y;
}
