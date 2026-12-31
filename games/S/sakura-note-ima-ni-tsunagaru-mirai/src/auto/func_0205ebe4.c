/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Ent19;

void func_0205ebe4(u8 *arg0, s32 arg1, s32 arg2) {
    Ent19 *e = (Ent19 *) (arg0 + 0x3DC);
    e[arg1].a += arg2;
}
