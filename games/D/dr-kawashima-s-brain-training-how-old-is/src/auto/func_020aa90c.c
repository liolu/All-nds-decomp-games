/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02018f44(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020b5d44(void *);                      /* extern */
M2C_UNK func_020b7304(s32, void *);                 /* extern */

void func_020aa90c(void *arg0, void *arg1, s32 arg2) {
    func_02018f44(arg1, 0, 0x4C);
    func_020b7304(M2C_FIELD(arg0, s32 *, 0x14), arg1);
    M2C_FIELD(arg1, s32 *, 0x24) = arg2;
    M2C_FIELD(arg1, s32 *, 0x48) = 0;
    M2C_FIELD(arg1, s16 *, 0x20) = 0x3E8;
    M2C_FIELD(arg1, s16 *, 0x22) = 0x3E8;
    func_020b5d44(arg1 + 0x28);
    M2C_FIELD(arg1, s8 *, 0x42) = 1;
}
