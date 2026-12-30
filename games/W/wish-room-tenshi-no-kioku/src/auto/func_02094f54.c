#include "m2c.h"

extern M2C_UNK data_020ea7c0;
extern M2C_UNK data_020ea898;
extern M2C_UNK data_020faa10;
extern M2C_UNK data_020faa28;

void func_02094f54(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea7c0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020ea898;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020faa10;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020faa28;
}
