/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a30();                        /* extern */
M2C_UNK func_01ff9d78(); /* extern */

void func_01ff9eb0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9,
                   s32 argA, s32 argB, s32 argC, s32 argD, s32 *argE, s32 *argF, s32 *arg10, s32 *arg11) {
    s32 sp40;
    s32 sp3C;
    s32 sp38;

    sp38   = arg1;
    sp3C   = arg2;
    sp40   = arg3;
    *argE  = func_01ff8a30(*argE, 8 << ((u32) (0x700000 & (M2C_FIELD(arg0, u16 *, 0xE) << 0x10)) >> 0x14));
    *argF  = func_01ff8a30(*argF, 8 << ((u32) (0x03800000 & (M2C_FIELD(arg0, u16 *, 0xE) << 0x10)) >> 0x17));
    *arg10 = func_01ff8a30(*arg10, 8 << ((u32) (0x700000 & (M2C_FIELD(arg0, u16 *, 0xE) << 0x10)) >> 0x14));
    *arg11 = func_01ff8a30(*arg11, 8 << ((u32) (0x03800000 & (M2C_FIELD(arg0, u16 *, 0xE) << 0x10)) >> 0x17));
    func_01ff9d78(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, argA, argB, argC, argD, (s32) *argE >> 0xC,
                  (s32) *argF >> 0xC, (s32) *arg10 >> 0xC, (s32) *arg11 >> 0xC);
}
