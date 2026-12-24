/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0209d628(void *);                      /* extern */
M2C_UNK func_020a5648(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0209d6f4(void *arg0, s32 arg1, s32 arg2) {
    func_020a5648(arg0, 0, 0x3C0);
    M2C_FIELD(arg0, s32 *, 0x7C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x80) = arg2;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x1388;
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    func_0209d628(arg0);
}
