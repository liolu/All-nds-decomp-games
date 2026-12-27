/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c8c98();                      /* extern */
M2C_UNK func_020f7d5c();                      /* extern */
M2C_UNK func_0213b078();                            /* extern */
extern M2C_UNK data_0218b3bc;
extern M2C_UNK data_02191e98;
extern M2C_UNK data_02191ec8;
extern M2C_UNK data_021921c0;
extern M2C_UNK data_0219241c;
extern M2C_UNK data_02197078;
extern M2C_UNK data_02197c14;

void *func_02125410(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02197c14;
    func_0213b078();
    M2C_FIELD(arg0, M2C_UNK **, 0x2D4) = &data_0219241c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2D4) = &data_0218b3bc;
    M2C_FIELD(arg0, M2C_UNK **, 0x134) = &data_02191e98;
    M2C_FIELD(arg0, M2C_UNK **, 0x134) = &data_02191ec8;
    M2C_FIELD(arg0, M2C_UNK **, 0x134) = &data_021921c0;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_02197078;
    func_020f7d5c(arg0);
    func_020c8c98(arg0);
    return arg0;
}
