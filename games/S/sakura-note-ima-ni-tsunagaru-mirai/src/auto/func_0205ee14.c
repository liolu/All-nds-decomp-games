/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { s32 v0; u16 f4; u16 f6; u16 f8; u16 fa; s16 fc; s16 fe; u16 f10; u16 ids[6]; u16 f1e; u16 f20; u16 f22; u16 f24; } Dst;
typedef struct { s32 v; } S4; s32 func_0205ee14(void *o, Dst *p, S4 a, u16 b, u16 c, u16 d, u16 e, s16 f, s16 g) {
 s32 i; p->v0 = a.v; p->f4 = c; p->f6 = b; p->f10 = 0; p->f8 = d; p->fa = e; p->fc = f; p->fe = g; for (i = 0; i < 6; i++) p->ids[i] = 0xFFFF; p->f1e = 0xFFFF; p->f20 = 0xFFFF; p->f24 = 0xFFFF; return 0; }
