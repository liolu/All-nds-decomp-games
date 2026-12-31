/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { s32 x; s32 y; } Vec2; s32 func_0200978c(s32, s32);
static inline s32 Angle(const Vec2 *a, const Vec2 *b) { Vec2 p1; Vec2 p2; p1 = *a; p2 = *b; return func_0200978c(p1.y - p2.y, p1.x - p2.x); }
s32 func_0205f7d0(void *o, Vec2 *p, s32 a2, Vec2 *q) {
u16 d = (u16) (Angle(q, p) - 0x4000) - a2;
if (d >= 0x2000 && d < 0x4000) { return 3; } if (d >= 0x4000 && d < 0xC000) { return 2; } if (d >= 0xC000 && d < 0xE000) { return 1; } return 0; }
