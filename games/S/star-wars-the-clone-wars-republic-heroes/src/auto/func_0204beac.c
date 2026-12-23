/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ac244;
extern M2C_UNK func_0204bdfc;
extern M2C_UNK func_0204be18;
extern M2C_UNK func_0204be3c;
extern M2C_UNK func_0204be80;

void func_0204beac(void) {
    M2C_FIELD(&data_020ac244, M2C_UNK **, 0)    = &func_0204bdfc;
    M2C_FIELD(&data_020ac244, M2C_UNK **, 4)    = &func_0204be18;
    M2C_FIELD(&data_020ac244, M2C_UNK **, 0x14) = &func_0204be3c;
    M2C_FIELD(&data_020ac244, M2C_UNK **, 0x18) = &func_0204be80;
}
