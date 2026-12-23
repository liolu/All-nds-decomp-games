/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007e44();                      /* extern */
M2C_UNK func_0206e770();                      /* extern */
extern M2C_UNK data_020b0350;
extern M2C_UNK data_020b0370;

void *func_0200d14c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xD0) = &data_020b0350;
    M2C_FIELD(arg0, M2C_UNK **, 0xD4) = &data_020b0370;
    func_02007e44(arg0 + 0xD0);
    func_0206e770(arg0);
    return arg0;
}
