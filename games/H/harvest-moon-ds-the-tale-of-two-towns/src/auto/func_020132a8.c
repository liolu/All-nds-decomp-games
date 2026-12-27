/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_ov001_0213256c();                        /* extern */
M2C_UNK func_ov001_02132750();              /* extern */
s32 func_ov001_02133ffc();                       /* extern */
extern M2C_UNK data_0205dd44;

s32 func_020132a8(s32 arg0) {
    s32 temp_r0_2;
    s32 temp_r4;
    void *temp_r0;

    temp_r4   = (arg0 * 0x18) + (s32) &data_0205dd44;
    temp_r0_2 = (s32) (M2C_FIELD(temp_r4, s32 *, 8) << 0x16) >> 0x1A;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    if (M2C_FIELD(temp_r4, u8 *, 0x10) == M2C_FIELD((func_ov001_0213256c() + arg0), u8 *, 0x198)) {
        M2C_FIELD(func_ov001_0213256c(), s32 *, 0x1E4) = 1;
    }
    M2C_FIELD(temp_r4, s32 *, 8) =
        (s32) ((M2C_FIELD(temp_r4, s32 *, 8) & ~0xFC00) | (u16) (func_ov001_02133ffc(temp_r4 + 8) << 0xA));
    M2C_FIELD(func_ov001_0213256c(), s32 *, 0x1E4) = 0;
    func_ov001_02132750(arg0, temp_r4 + 8);
    temp_r0                         = func_ov001_0213256c() + arg0;
    M2C_FIELD(temp_r0, u8 *, 0x198) = (u8) M2C_FIELD(temp_r4, u8 *, 0x10);
    return (s32) temp_r0;
}
