#include "m2c.h"

M2C_UNK func_020ba478(M2C_UNK **, s32);             /* extern */
extern M2C_UNK data_0218a318;
extern s32 data_021c0e20;

M2C_UNK **func_020b8dcc(M2C_UNK **arg0) {
    func_020ba478(arg0, data_021c0e20 + 0x8B0);
    *arg0 = &data_0218a318;
    return arg0;
}
