/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { s32 x; s32 y; } Vec2; s32 func_0200978c(s32, s32); s32 func_0205f7d0(void *, Vec2 *, s32, Vec2 *, u16);
static inline void Angle(const Vec2 *a, const Vec2 *b) { Vec2 p1; Vec2 p2; p1 = *a; p2 = *b; func_0200978c(p1.y - p2.y, p1.x - p2.x); }
s32 func_0205f86c(void *o, Vec2 *p, s32 a2, Vec2 *q, u16 a4) {
Angle(q, p);
if (func_0205f7d0(o, p, a2, q, a4) != 2) { return 1; } return 0; }
