/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004c74();                            /* extern */
extern M2C_UNK data_0218a36c;
extern M2C_UNK data_0218a388;

void *func_02079b78(void *arg0, void *arg1) {
    func_02004c74();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218a36c;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0218a388;
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x18)   = (s32) M2C_FIELD(arg1, s32 *, 8);
    return arg0;
}
