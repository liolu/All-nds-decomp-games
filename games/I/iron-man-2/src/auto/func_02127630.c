/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02009900();                             /* extern */
M2C_UNK func_02126de8();                            /* extern */
M2C_UNK func_02159aac();                            /* extern */
M2C_UNK func_0215b6cc();                   /* extern */
extern M2C_UNK data_021802b8;
extern u32 data_0219a2a8;
extern s32 data_021b433c;

void func_02127630(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (!(data_021b433c & 1)) {
        data_0219a2a8 = 0x3FFFFFFE;
        data_021b433c |= 1;
    }
    if (arg1 > (u32) data_0219a2a8) {
        func_02126de8();
    }
    temp_r0 = func_02009900((arg1 + 1) * 4);
    if (temp_r0 == 0) {
        func_0215b6cc(&data_021802b8);
        func_02159aac();
    }
    M2C_FIELD(arg0, s32 *, 0)   = temp_r0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (arg1 + 1);
}
