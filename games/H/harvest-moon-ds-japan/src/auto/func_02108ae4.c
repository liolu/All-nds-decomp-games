/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f3d6c();                      /* extern */
extern M2C_UNK data_0218f274;
extern M2C_UNK data_0218fd0c;
extern M2C_UNK data_0218fd30;
extern M2C_UNK data_0218fd54;

void *func_02108ae4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x188) = &data_0218fd0c;
    M2C_FIELD(arg0, M2C_UNK **, 0x188) = &data_0218f274;
    func_020f3d6c(arg0 + 0x188);
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &data_0218fd54;
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &data_0218f274;
    func_020f3d6c(arg0 + 0xAC);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218fd30;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218f274;
    func_020f3d6c(arg0);
    return arg0;
}
