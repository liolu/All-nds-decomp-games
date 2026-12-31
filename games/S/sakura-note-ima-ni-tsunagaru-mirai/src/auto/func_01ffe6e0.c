/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
typedef struct { s32 x0; void *x4; s32 x8; s32 xc; } S;
void func_01ffe5c8(void *arg0);
void func_01ffe6e0(S *arg0) { if (arg0->x4 != 0) { func_01ffe5c8(arg0->x4); arg0->x4 = 0; } arg0->x8 = 0; arg0->xc = 0; }
