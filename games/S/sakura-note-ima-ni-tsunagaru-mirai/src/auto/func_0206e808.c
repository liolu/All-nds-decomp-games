/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct { s32 a; s32 b; } PAIR8;
s32 func_0206e860();
void func_0206e808(s32 arg0, ...) {
    s32 *p = &arg0;
    s32 sp4[4];

    sp4[0] = p[0];
    sp4[1] = p[1];
    sp4[2] = p[3];
    sp4[3] = p[4];
    func_0206e860(*(PAIR8 *) sp4, *(PAIR8 *) &sp4[2], p[6]);
}
