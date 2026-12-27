/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f7d5c();                      /* extern */
extern M2C_UNK data_02197078;
extern M2C_UNK data_02197b34;
extern M2C_UNK data_02197b58;
extern M2C_UNK data_02197b7c;

void *func_0210dacc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x188) = &data_02197b34;
    M2C_FIELD(arg0, M2C_UNK **, 0x188) = &data_02197078;
    func_020f7d5c(arg0 + 0x188);
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &data_02197b7c;
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &data_02197078;
    func_020f7d5c(arg0 + 0xAC);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02197b58;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02197078;
    func_020f7d5c(arg0);
    return arg0;
}
