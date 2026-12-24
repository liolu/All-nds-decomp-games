/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02133c28();                         /* extern */
s32 func_02133ee0();                                /* extern */
s32 func_02133ef0();                                /* extern */
s32 func_02133f00();                                /* extern */
s32 func_02133f20();                                /* extern */
s32 func_02133f40();                                /* extern */
s32 func_02133f50();                                /* extern */
s32 func_02133f60();                                /* extern */
s32 func_02133f70();                                /* extern */
s32 func_02133f80();                                /* extern */
s32 func_02133f90();                                /* extern */
s32 func_02133fa0();                                /* extern */
s32 func_02133fb0();                                /* extern */
s32 func_02133fd0();                                /* extern */
M2C_UNK func_ov001_0221630c();                      /* extern */
extern M2C_UNK data_ov001_0221d990;

void func_ov001_022161c4(void) {
    M2C_FIELD(&data_ov001_0221d990, s32 *, 0)    = func_02133ee0();
    M2C_FIELD(&data_ov001_0221d990, s32 *, 4)    = func_02133ef0();
    M2C_FIELD(&data_ov001_0221d990, s32 *, 8)    = func_02133f00();
    M2C_FIELD(&data_ov001_0221d990, s32 *, 0xC)  = func_02133f20();
    M2C_FIELD(&data_ov001_0221d990, s32 *, 0x10) = func_02133f40();
    M2C_FIELD(&data_ov001_0221d990, s32 *, 0x14) = func_02133f50();
    M2C_FIELD(&data_ov001_0221d990, s32 *, 0x18) = func_02133f60();
    M2C_FIELD(&data_ov001_0221d990, s32 *, 0x1C) = func_02133f90();
    M2C_FIELD(&data_ov001_0221d990, s32 *, 0x20) = func_02133fa0();
    M2C_FIELD(&data_ov001_0221d990, s32 *, 0x24) = func_02133fb0();
    M2C_FIELD(&data_ov001_0221d990, s32 *, 0x28) = func_02133fd0();
    M2C_FIELD(&data_ov001_0221d990, s32 *, 0x2C) = func_02133f70();
    M2C_FIELD(&data_ov001_0221d990, s32 *, 0x30) = func_02133f80();
    func_02133c28(M2C_FIELD(&data_ov001_0221d990, s32 *, 0x2C));
    func_ov001_0221630c();
}
