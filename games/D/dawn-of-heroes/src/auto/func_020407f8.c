/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008394();                   /* extern */

void func_020407f8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x28) =
        (s32) ((func_02008394(0, 0x3E7, arg1) & (0xFFFFFC00U >> 0x16)) | (M2C_FIELD(arg0, s32 *, 0x28) & 0xFFFFFC00));
    M2C_FIELD(arg0, s32 *, 0x28) =
        (s32) (((u32) (func_02008394(0, 0x3E7, arg2) << 0x16) >> 0xC) | (0xFFF003FF & M2C_FIELD(arg0, s32 *, 0x28)));
    M2C_FIELD(arg0, s32 *, 0x28) =
        (s32) (((u32) (func_02008394(0, 0x3E7, arg3) << 0x16) >> 2) | (0xC00FFFFF & M2C_FIELD(arg0, s32 *, 0x28)));
    M2C_FIELD(arg0, s32 *, 0x2C) =
        (s32) ((func_02008394(0, 0x3E7, arg4) & (0xFFFFFC00U >> 0x16)) | (M2C_FIELD(arg0, s32 *, 0x2C) & 0xFFFFFC00));
}
