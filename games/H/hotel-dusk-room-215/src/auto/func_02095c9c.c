#include "m2c.h"

extern M2C_UNK data_020ea5b0;
extern M2C_UNK data_020ea688;
extern M2C_UNK data_020fa3f4;
extern M2C_UNK data_020fa40c;

void func_02095c9c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea5b0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020ea688;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fa3f4;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020fa40c;
}
