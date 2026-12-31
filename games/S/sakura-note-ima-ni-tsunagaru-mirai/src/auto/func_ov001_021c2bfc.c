/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov001_021c423c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 func_ov001_021c2bfc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u16 arg5) {
    s32 x;
    s32 tx;
    s32 ty;

    if (M2C_FIELD(arg0, void **, 0x258) == NULL) {
        goto fail;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x258), s32 *, 0x40) == 0) {
        goto fail;
    }
    x = func_ov001_021c423c(M2C_FIELD(arg0, void **, 0x258), arg1, arg2, arg3, arg4, arg5);
    ty = x % 32;
    tx = x / 32;
    if (ty < M2C_FIELD(M2C_FIELD(arg0, void **, 0x258), s32 *, 0x44)) {
        goto fail;
    }
    if (ty > M2C_FIELD(M2C_FIELD(arg0, void **, 0x258), s32 *, 0x4C)) {
        goto fail;
    }
    if (tx < M2C_FIELD(M2C_FIELD(arg0, void **, 0x258), s32 *, 0x48)) {
        goto fail;
    }
    if (tx > M2C_FIELD(M2C_FIELD(arg0, void **, 0x258), s32 *, 0x50)) {
        goto fail;
    }
    return 1;
fail:
    return 0;
}
