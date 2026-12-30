#include "m2c.h"

extern M2C_UNK data_020ebd8c;
extern M2C_UNK data_020ebe3c;
extern M2C_UNK data_020fa38c;
extern M2C_UNK data_020fa3a4;

void func_02097068(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ebd8c;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020ebe3c;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fa38c;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020fa3a4;
}
