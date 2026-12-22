#include "m2c.h"

extern M2C_UNK data_020a92b4;
extern M2C_UNK data_022b0e8c;
extern M2C_UNK data_022b0ee0;
extern M2C_UNK data_022b0fe4;

void func_0204bf7c(void) {
    M2C_FIELD(&data_020a92b4, M2C_UNK **, 0) = &data_022b0fe4;
    M2C_FIELD(&data_020a92b4, M2C_UNK **, 4) = &data_022b0e8c;
    M2C_FIELD(&data_020a92b4, M2C_UNK **, 8) = &data_022b0ee0;
}
