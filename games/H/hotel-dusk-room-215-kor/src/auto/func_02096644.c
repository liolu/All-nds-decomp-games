#include "m2c.h"

extern M2C_UNK data_020ebd8c;
extern M2C_UNK data_020ebe3c;
extern M2C_UNK data_020fa32c;
extern M2C_UNK data_020fa344;

void func_02096644(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ebd8c;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020ebe3c;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fa32c;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020fa344;
}
