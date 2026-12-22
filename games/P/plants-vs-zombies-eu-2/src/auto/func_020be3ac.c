/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_020d8488;
extern M2C_UNK data_020d84a0;
extern M2C_UNK data_020f4c10;

void func_020be3ac(M2C_UNK *arg0, M2C_UNK *arg1) {
    M2C_FIELD(&data_020f4c10, M2C_UNK **, 0) = arg0;
    M2C_FIELD(&data_020f4c10, M2C_UNK **, 4) = arg1;
    if (arg0 == NULL) {
        M2C_FIELD(&data_020f4c10, M2C_UNK **, 0) = &data_020d84a0;
    }
    if (arg1 == NULL) {
        M2C_FIELD(&data_020f4c10, M2C_UNK **, 4) = &data_020d8488;
    }
}
