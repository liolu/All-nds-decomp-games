/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK func_02075090;
extern M2C_UNK func_02075098;

void *func_02074ba0(void *arg0, s32 arg1) {
    func_02148adc(arg0, 3, 8, &func_02075090, &func_02075098);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1D)  = 1;
    M2C_FIELD(arg0, s8 *, 0x1E)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1F)  = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    return arg0;
}
