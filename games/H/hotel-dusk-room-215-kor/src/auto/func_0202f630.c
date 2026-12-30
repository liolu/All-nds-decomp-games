#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

s32 func_020a1064();
void func_02036f74();
void func_0202f630(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[3];

    *(Copy12 *) sp0 = *(Copy12 *) ((void *) func_020a1064(arg0 + 0x168, arg1, arg2, arg3));
    func_02036f74(M2C_FIELD(arg0, s32 *, 0x15538), M2C_FIELD(sp0, s32 *, 0), M2C_FIELD(sp0, s32 *, 8));
}
