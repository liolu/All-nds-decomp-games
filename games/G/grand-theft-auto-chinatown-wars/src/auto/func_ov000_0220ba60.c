/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                 /* extern */

void func_ov000_0220ba60(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK sp0;

    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x10) * 4)), s32 *, 0x14) = arg1;
    func_02001c54(arg0 + 0x1C + (0xC * M2C_FIELD(arg0, s32 *, 0x10)), arg2);
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x10) * 4)), s32 *, 0x34) = arg3;
    func_02001c54(arg0 + 0x3C + (0xC * M2C_FIELD(arg0, s32 *, 0x10)), arg4);
    M2C_FIELD(arg0, u8 *, 0x54)  = (u8) M2C_FIELD(&sp0, u8 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
}
