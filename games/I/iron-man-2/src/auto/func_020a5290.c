/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213e1b0();                      /* extern */
extern M2C_UNK data_0218d310;
extern M2C_UNK data_0218dddc;

void *func_020a5290(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218d310;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) *arg1;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218dddc;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_0213e1b0(arg0 + 0x18);
    return arg0;
}
