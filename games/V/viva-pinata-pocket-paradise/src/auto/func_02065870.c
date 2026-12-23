/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201b4a0();                 /* extern */
M2C_UNK func_02065968();                      /* extern */
extern M2C_UNK data_020b6388;
extern M2C_UNK data_020b63ac;

void *func_02065870(void *arg0) {
    func_0201b4a0(arg0, 0x197);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b6388;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b63ac;
    func_02065968(arg0);
    return arg0;
}
