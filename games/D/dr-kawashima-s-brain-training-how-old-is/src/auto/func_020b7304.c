/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02018f44(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_020b690c(M2C_UNK);                         /* extern */
s32 func_020b6918(M2C_UNK);                         /* extern */
s32 func_020b6cac(s32);                             /* extern */
M2C_UNK func_020b72d4(void *);                      /* extern */

void func_020b7304(M2C_UNK arg0, void *arg1) {
    func_02018f44(arg1, 0, 0x20);
    M2C_FIELD(arg1, s32 *, 0)   = func_020b690c(arg0);
    M2C_FIELD(arg1, s32 *, 4)   = func_020b6918(arg0);
    M2C_FIELD(arg1, s32 *, 8)   = func_020b6cac(M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(arg1, s16 *, 0xC) = 0;
    M2C_FIELD(arg1, s8 *, 0xE)  = 1;
    func_020b72d4(arg1);
}
