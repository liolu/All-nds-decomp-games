#include "m2c.h"

extern M2C_UNK data_02159248;
extern M2C_UNK data_02159278;
extern M2C_UNK data_02159290;
extern M2C_UNK data_021592dc;
extern M2C_UNK data_02159324;
extern M2C_UNK data_02159e84;
extern M2C_UNK data_02159e98;
extern M2C_UNK data_02159f18;

void func_020886b8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_02159f18;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_02159e98;
    M2C_FIELD(arg0, M2C_UNK **, 0x27C) = &data_02159e84;
    M2C_FIELD(arg0, M2C_UNK **, 0x27C) = &data_02159324;
    M2C_FIELD(arg0, M2C_UNK **, 0x27C) = &data_02159290;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_021592dc;
    M2C_FIELD(arg0, M2C_UNK **, 0x20)  = &data_02159248;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_02159278;
}
