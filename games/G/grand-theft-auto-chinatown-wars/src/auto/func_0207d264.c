/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02072154();                 /* extern */
M2C_UNK func_02073974();                 /* extern */
extern M2C_UNK data_0215fac8;

void *func_0207d264(void *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *arg4) {
    func_02073974(arg0, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215fac8;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg2;
    func_02072154(arg0 + 0x14, 0);
    M2C_FIELD(arg0, s16 *, 0xB8) = (s16) *arg4;
    M2C_FIELD(arg0, s8 *, 0xBA)  = 0;
    M2C_FIELD(arg0, s8 *, 0xBB)  = 0;
    M2C_FIELD(arg0, s8 *, 0xBC)  = 0;
    M2C_FIELD(arg0, s8 *, 0xBD)  = 0;
    M2C_FIELD(arg0, s8 *, 0xBE)  = 0;
    M2C_FIELD(arg0, s8 *, 0xBF)  = 0;
    return arg0;
}
