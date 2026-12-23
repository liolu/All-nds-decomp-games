/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02053adc();                               /* extern */
M2C_UNK func_02054c54();         /* extern */

void *func_0204a8b8(void *arg0) {
    M2C_UNK sp0;

    func_02054c54(&sp0, *func_02053adc(), 6);
    M2C_FIELD(arg0, u32 *, 0)    = (u32) ((u32) (M2C_FIELD(&sp0, u8 *, 0) << 0x1C) >> 0x1C);
    M2C_FIELD(arg0, u32 *, 4)    = (u32) ((u32) (M2C_FIELD(&sp0, u8 *, 0) << 0x18) >> 0x1C);
    M2C_FIELD(arg0, u32 *, 8)    = (u32) ((u32) (M2C_FIELD(&sp0, u8 *, 1) << 0x1C) >> 0x1C);
    M2C_FIELD(arg0, u32 *, 0xC)  = (u32) ((u32) (M2C_FIELD(&sp0, u8 *, 1) << 0x18) >> 0x1C);
    M2C_FIELD(arg0, u32 *, 0x10) = (u32) ((u32) (M2C_FIELD(&sp0, u8 *, 2) << 0x1C) >> 0x1C);
    M2C_FIELD(arg0, u32 *, 0x14) = (u32) ((u32) (M2C_FIELD(&sp0, u8 *, 2) << 0x18) >> 0x1C);
    M2C_FIELD(arg0, u32 *, 0x18) = (u32) ((u32) (M2C_FIELD(&sp0, u8 *, 3) << 0x1C) >> 0x1C);
    return arg0;
}
