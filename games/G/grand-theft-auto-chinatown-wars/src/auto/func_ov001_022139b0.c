/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210f3d0();                      /* extern */
M2C_UNK func_02136358();                            /* extern */
s32 func_ov001_02211018();                          /* extern */
M2C_UNK func_ov001_02212638();                /* extern */
M2C_UNK func_ov001_02214264();                      /* extern */
extern void *data_ov001_0221d948;

void func_ov001_022139b0(void *arg0, void *arg1) {
    data_ov001_0221d948 = arg0;
    func_ov001_02212638(arg0 + 0xB00);
    M2C_FIELD(data_ov001_0221d948, s16 *, 0x648) = 0;
    M2C_FIELD(data_ov001_0221d948, s16 *, 0x64A) = 0;
    M2C_FIELD(data_ov001_0221d948, s8 *, 0xA90)  = 1;
    M2C_FIELD(data_ov001_0221d948, s8 *, 0xA91)  = 1;
    M2C_FIELD(data_ov001_0221d948, s32 *, 0xA9C) = 0;
    func_ov001_02214264();
    M2C_FIELD(data_ov001_0221d948, s32 *, 0xAB4) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(data_ov001_0221d948, s32 *, 0xAB8) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(data_ov001_0221d948, s32 *, 0xABC) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(data_ov001_0221d948, s32 *, 0xAC0) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(data_ov001_0221d948, s32 *, 0xAC4) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(data_ov001_0221d948, s32 *, 0xAC8) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(data_ov001_0221d948, u8 *, 0xA92)  = (u8) M2C_FIELD(arg1, u8 *, 0x18);
    M2C_FIELD(data_ov001_0221d948, s8 *, 0xACC)  = 2;
    func_02136358();
    func_0210f3d0(data_ov001_0221d948 + 0x64C);
    func_02136358();
    M2C_FIELD(data_ov001_0221d948, s32 *, 0xAA4) = func_ov001_02211018();
}
