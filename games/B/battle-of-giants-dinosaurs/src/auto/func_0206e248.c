/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205b93c();                      /* extern */
M2C_UNK func_0206b6dc();        /* extern */
extern M2C_UNK data_020b7a00;

void *func_0206e248(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    s32 sp4;
    s32 sp0;

    sp0 = *arg2;
    sp4 = *arg1;
    func_0206b6dc(arg0, &sp4, &sp0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7a00;
    M2C_FIELD(arg0, s32 *, 0x10C)  = (s32) *arg3;
    M2C_FIELD(arg0, s32 *, 0x110)  = (s32) *arg4;
    M2C_FIELD(arg0, s8 *, 0x114)   = 1;
    func_0205b93c(arg0 + 0x118);
    return arg0;
}
