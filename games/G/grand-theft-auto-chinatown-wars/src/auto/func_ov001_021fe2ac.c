/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_021ff7d0();   /* extern */
extern M2C_UNK data_ov001_0221b320;
extern M2C_UNK data_ov001_0221b340;
extern M2C_UNK data_ov001_0221b344;
extern M2C_UNK data_ov001_0221c080;

void func_ov001_021fe2ac(void *arg0) {
    func_ov001_021ff7d0(&data_ov001_0221c080, 0, 8);
    M2C_FIELD(&data_ov001_0221b320, s32 *, 0x10) = 1;
    func_ov001_021ff7d0(&data_ov001_0221b344, 0, 0x1C);
    M2C_FIELD(&data_ov001_0221b320, s32 *, 0x24) = (s32) (arg0 + 6);
    M2C_FIELD(&data_ov001_0221b320, s32 *, 0x28) = (s32) M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(&data_ov001_0221b320, s32 *, 0x2C) = (s32) (0xF & M2C_FIELD(arg0, u16 *, 0));
    M2C_FIELD(&data_ov001_0221b340, u8 *, 0x1D)  = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(&data_ov001_0221b320, s32 *, 0x30) = 0;
    M2C_FIELD(&data_ov001_0221b320, s32 *, 0x34) = 0xC0A80B01;
    M2C_FIELD(&data_ov001_0221b340, s8 *, 0x1C)  = 0;
}
