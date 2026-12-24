#include "m2c.h"

M2C_UNK func_02068ae4(void *);                      /* extern */
M2C_UNK func_02069178(void *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0208c678(s32, M2C_UNK);                /* extern */

void func_0202583c(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_02069178(arg1, 0, 0, arg4);
    M2C_FIELD(arg1, s32 *, 0x268) = arg5;
    if (arg5 != 0) {
        func_0208c678(M2C_FIELD(arg1, s32 *, 0x250), 0x1000);
    }
    M2C_FIELD(arg1, s32 *, 0x284) = arg6;
    M2C_FIELD(arg1, s32 *, 0x258) = (s32) (arg2 << 0xC);
    M2C_FIELD(arg1, s32 *, 0x25C) = (s32) (arg3 << 0xC);
    func_02068ae4(arg1);
}
