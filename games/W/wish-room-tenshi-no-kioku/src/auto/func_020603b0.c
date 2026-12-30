#include "m2c.h"

extern M2C_UNK data_020ea378;
extern M2C_UNK data_020ea7c0;
extern M2C_UNK data_020ea898;
extern M2C_UNK data_020f4cd8;
extern M2C_UNK data_020f4d0c;
extern M2C_UNK data_020f4d20;

void func_020603b0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020ea378;
    M2C_FIELD(arg0, M2C_UNK **, 4)   = &data_020ea7c0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020ea898;
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020f4cd8;
    M2C_FIELD(arg0, M2C_UNK **, 4)   = &data_020f4d0c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020f4d20;
}
