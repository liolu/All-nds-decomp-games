/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022157c4();
void func_ov001_0221548c();
s32 func_ov001_02214c14();
void func_ov001_02214a6c();
void func_ov001_02214b10();
s32 func_ov001_022164d8();
extern M2C_UNK data_ov001_022196b8;
extern s32 data_ov001_0221d91c;
extern M2C_UNK func_ov001_022102dc;

void func_ov001_022101f0(s8 arg0, s8 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;

    temp_r0                                    = func_ov001_022157c4(0x20, 4);
    data_ov001_0221d91c                        = temp_r0;
    M2C_FIELD(temp_r0, s8 *, 0x1B)             = arg0;
    M2C_FIELD(data_ov001_0221d91c, s8 *, 0x19) = arg1;
    M2C_FIELD(data_ov001_0221d91c, s8 *, 0x1A) = (s8) arg4;
    func_ov001_0221548c(arg2, arg3, data_ov001_0221d91c + 0x10);
    M2C_FIELD(data_ov001_0221d91c, s32 *, 0) = func_ov001_02214c14(0, (s32) * (u8 *) ((s8 *) &data_ov001_022196b8 + arg0), 1);
    func_ov001_02214a6c(M2C_FIELD(data_ov001_0221d91c, s32 *, 0), -1, arg2, arg3 + arg4);
    func_ov001_02214b10(M2C_FIELD(data_ov001_0221d91c, s32 *, 0), -1, 1);
    M2C_FIELD(data_ov001_0221d91c, s32 *, 0xC) = func_ov001_022164d8(0, (s32) &func_ov001_022102dc, 0, 0x80);
}
