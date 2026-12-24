/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136e14();            /* extern */
extern M2C_UNK data_021f2244;

void func_02101ebc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    M2C_FIELD(&data_021f2244, void **, 4) = arg0;
    func_02136e14(arg0, 0, 0x280);
    M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), s32 *, 0)    = arg2;
    M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), s32 *, 4)    = 0;
    M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), s32 *, 8)    = arg3;
    M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), s32 *, 0xC)  = arg4;
    M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), s32 *, 0x10) = arg5;
    M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), s32 *, 0x14) = arg6;
    M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), s32 *, 0x18) = arg7;
    M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), s32 *, 0x1C) = arg1;
}
