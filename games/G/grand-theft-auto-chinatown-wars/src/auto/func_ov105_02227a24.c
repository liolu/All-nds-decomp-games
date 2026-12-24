/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                 /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_ov105_02226618();                /* extern */
extern M2C_UNK data_ov105_0222cfb8;

void func_ov105_02227a24(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02016cf0(arg0, &data_ov105_0222cfb8);
    if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = arg4;
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        func_02001c54(arg0 + 0x40, arg1);
        M2C_FIELD(arg0, s32 *, 0x4C) = arg2;
        func_ov105_02226618(arg0);
    }
}
