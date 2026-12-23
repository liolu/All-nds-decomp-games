#include "m2c.h"

M2C_UNK func_02026970(void *, s32);                 /* extern */
s32 func_02068470(s32, M2C_UNK);                    /* extern */

void func_ov007_020bed68(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC)  = func_02068470(arg1, 2);
    M2C_FIELD(arg0, s32 *, 8)    = func_02068470(arg1, 1);
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    func_02026970(arg0, M2C_FIELD(arg0, s32 *, 0xC));
}
