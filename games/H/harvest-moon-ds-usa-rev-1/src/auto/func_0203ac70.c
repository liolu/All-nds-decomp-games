#include "m2c.h"

M2C_UNK func_02017ec4(void *, s32, s32, s32, s32);  /* extern */
s32 func_02018048(void *);                          /* extern */
M2C_UNK func_0202e504(void *, void *);              /* extern */

void func_0203ac70(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    func_02017ec4(arg3, arg4, M2C_FIELD(arg0, s32 *, 0x2BDC), M2C_FIELD(arg0, s32 *, 0x2BE0), 0);
    M2C_FIELD(arg3, s32 *, 4)    = (s32) (arg1 << 8);
    M2C_FIELD(arg3, s32 *, 8)    = (s32) (arg2 << 8);
    M2C_FIELD(arg3, s8 *, 0x10)  = 3;
    M2C_FIELD(arg3, s16 *, 0x20) = -8;
    M2C_FIELD(arg3, s16 *, 0x22) = -8;
    M2C_FIELD(arg3, s16 *, 0x24) = 0x10;
    M2C_FIELD(arg3, s16 *, 0x26) = 0x10;
    func_0202e504(arg0 + 0x2588, arg3);
    M2C_FIELD(arg0, s32 *, 0x2BDC) = func_02018048(arg3);
    M2C_FIELD(arg0, s32 *, 0x2BE0) = (s32) (M2C_FIELD(arg0, s32 *, 0x2BE0) + 1);
}
