/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Pair8;

void func_0205ebf8(u8 *arg0, s32 arg1, s32 arg2) {
    Pair8 *tbl = (Pair8 *) (arg0 + 0x3DC);

    tbl[arg1].a -= arg2;
}
