/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK func_ov174_02234cc0;
extern M2C_UNK func_ov174_02234ccc;

void *func_ov174_02234e3c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    func_02148adc(arg0 + 0x18, 0x19, 0x10, &func_ov174_02234cc0, &func_ov174_02234ccc);
    M2C_FIELD(arg0, s8 *, 0x1A8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0x64;
    M2C_FIELD(arg0, s32 *, 0x1C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D0)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1D1)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1D2)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1D3)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
    return arg0;
}
