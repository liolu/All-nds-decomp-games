/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f2490();                      /* extern */
extern M2C_UNK data_0218d674;
extern M2C_UNK data_0218e10c;
extern M2C_UNK data_0218e130;
extern M2C_UNK data_0218e154;

void *func_0210708c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x188) = &data_0218e10c;
    M2C_FIELD(arg0, M2C_UNK **, 0x188) = &data_0218d674;
    func_020f2490(arg0 + 0x188);
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &data_0218e130;
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &data_0218d674;
    func_020f2490(arg0 + 0xAC);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218e154;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218d674;
    func_020f2490(arg0);
    return arg0;
}
