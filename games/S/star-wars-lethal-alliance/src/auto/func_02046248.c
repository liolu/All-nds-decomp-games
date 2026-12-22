#include "m2c.h"

extern M2C_UNK data_020dea50;
extern M2C_UNK data_020dea60;

void func_02046248(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dea50;
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dea60;
}
