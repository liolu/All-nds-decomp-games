/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02102a34;
extern M2C_UNK data_0210ee84;
extern M2C_UNK data_02115ce0;
extern M2C_UNK data_02126c2c;
extern M2C_UNK data_02126d10;
extern M2C_UNK data_02126dac;

void func_02036050(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_02126d10;
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_0210ee84;
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_02126c2c;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_02115ce0;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_02126dac;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_02102a34;
}
