/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Pair46;

typedef struct {
    Pair46 p[4];
} Tbl46;

extern Tbl46 data_02092768;

s32 func_02074ea4(void *arg0, s32 arg1);
s32 func_0207490c(void *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_020740cc(void *arg0, s32 arg1, s32 arg2);

void func_02073670(u8 *arg0, s32 arg1) {
    Tbl46 tbl;

    tbl = data_02092768;
    if (*(s32 *) (arg0 + 0x394) == 0) {
        func_02074ea4(arg0, arg1);
        return;
    }
    func_0207490c(arg0, 0xE, tbl.p[arg1].a, tbl.p[arg1].b);
    func_020740cc(arg0, 0, 9);
}
