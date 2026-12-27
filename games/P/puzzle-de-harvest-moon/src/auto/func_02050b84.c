#include "m2c.h"

extern M2C_UNK data_0207f920;

u16 func_02050b84(void) {
    return M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 8), u16 *, 0xC);
}
