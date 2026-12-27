/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02029964();                            /* extern */
M2C_UNK func_ov001_02143714();              /* extern */
M2C_UNK func_ov001_02143a28();               /* extern */
extern M2C_UNK data_ov001_022509a0;

u8 func_ov001_0214364c(s32 arg0, s8 arg1, s8 arg2, s8 arg3, u8 arg4, s32 arg5) {
    s32 temp_r0;
    s32 temp_r4;
    u16 temp_r0_2;

    temp_r4                      = (arg0 * 0x18C) + (s32) &data_ov001_022509a0;
    temp_r0                      = (M2C_FIELD(temp_r4, u16 *, 6) * 0xC) + (temp_r4 + 0xC);
    M2C_FIELD(temp_r0, u16 *, 4) = (u16) M2C_FIELD(temp_r4, u16 *, 4);
    M2C_FIELD(temp_r0, s8 *, 6)  = arg1;
    M2C_FIELD(temp_r0, s8 *, 7)  = arg2;
    M2C_FIELD(temp_r0, s8 *, 8)  = arg3;
    M2C_FIELD(temp_r0, u8 *, 9)  = arg4;
    func_ov001_02143714(temp_r0, arg5);
    func_ov001_02143a28(arg0, (u8) M2C_FIELD(temp_r4, u16 *, 6));
    M2C_FIELD(temp_r4, u16 *, 4) = (u16) (M2C_FIELD(temp_r4, u16 *, 4) + (u16) (arg3 * arg4 * 2));
    M2C_FIELD(temp_r4, u16 *, 6) = (u16) (M2C_FIELD(temp_r4, u16 *, 6) + 1);
    temp_r0_2                    = M2C_FIELD(temp_r4, u16 *, 4);
    if (arg0 == 0) {
        if ((u32) temp_r0_2 >= 0x180U) {
            goto block_4;
        }
    } else if ((u32) temp_r0_2 >= 0x400U) {
    block_4:
        func_02029964();
    }
    if ((u32) M2C_FIELD(temp_r4, u16 *, 6) > 0x20U) {
        func_02029964();
    }
    return (u8) (M2C_FIELD(temp_r4, u16 *, 6) - 1);
}
