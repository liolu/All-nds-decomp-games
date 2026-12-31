/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02024954();

typedef struct {
    s32 a;
    s32 b;
} Ent24590;

s32 func_02024590(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Ent24590 *tbl;

    if (arg1 < 0 || arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x1C)) {
        if (func_02024954(arg0, arg1 + 1) == 0) {
            return 0;
        }
    }
    tbl = M2C_FIELD(arg0, Ent24590 **, 0x18);
    tbl[arg1].a = arg2;
    tbl[arg1].b = arg3;
    return 1;
}
