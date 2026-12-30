#include "m2c.h"

extern M2C_UNK data_020ea7c0;
extern M2C_UNK data_020ea898;
extern M2C_UNK data_020fabe8;
extern M2C_UNK data_020fac00;

void func_02095d68(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea7c0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020ea898;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fabe8;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020fac00;
}
