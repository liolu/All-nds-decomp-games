/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020cadc4();      /* extern */
M2C_UNK func_ov001_020cb0c0(); /* extern */
extern u8 data_ov001_0217b030;
extern M2C_UNK data_ov001_0217b034;

u8 func_ov001_020ef950(s8 arg0, M2C_UNK arg1, M2C_UNK arg2, s16 arg3, u16 arg4, u16 arg5, u16 arg6, u8 arg7, u16 arg8) {
    void *temp_r4;

    temp_r4 = (M2C_UNK *) ((s8 *) &data_ov001_0217b034 + (data_ov001_0217b030 * 0x10));
    func_ov001_020cadc4(arg1, arg2);
    func_ov001_020cb0c0(arg0, arg5, arg6, arg5, (s32) arg6, 8, 3);
    M2C_FIELD(temp_r4, s8 *, 0xC) = arg0;
    data_ov001_0217b030 += 1;
    M2C_FIELD(temp_r4, u8 *, 0xD)  = arg7;
    M2C_FIELD(temp_r4, s16 *, 4)   = arg3;
    M2C_FIELD(temp_r4, u16 *, 6)   = arg4;
    M2C_FIELD(temp_r4, u16 *, 8)   = arg5;
    M2C_FIELD(temp_r4, u16 *, 0xA) = arg8;
    return (u8) (arg0 + 1);
}
