/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02057d68();                 /* extern */

s32 func_02057cf8(s32 arg0) {
    s32 *sp10;
    s32 *spC;
    s32 *sp8;
    s32 *sp4;
    s32 *sp0;

    func_02057d68(&sp10, arg0);
    func_02057d68(&spC, arg0);
    func_02057d68(&sp8, arg0);
    func_02057d68(&sp4, arg0);
    func_02057d68(&sp0, arg0);
    return ((u32) (*sp10 * 0x10) >> 0x1C) +
           (((u32) (*spC << 8) >> 0x1C) +
            (((u32) (*sp8 << 0xC) >> 0x1C) + (((u32) (*sp4 << 0x18) >> 0x1C) + (0x64 * ((u32) (*sp0 << 0x16) >> 0x1E)))));
}
