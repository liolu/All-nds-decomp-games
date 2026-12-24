#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

s32 func_0209f5b8();
void func_02036a7c();
void func_0202f120(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[3];

    *(Copy12 *) sp0 = *(Copy12 *) ((void *) func_0209f5b8(arg0 + 0x168, arg1, arg2, arg3));
    func_02036a7c(M2C_FIELD(arg0, s32 *, 0x15538), M2C_FIELD(sp0, s32 *, 0), M2C_FIELD(sp0, s32 *, 8));
}
