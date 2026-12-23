/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202bc84();                            /* extern */
extern M2C_UNK data_0210dbfc;

void *func_02030b04(void *arg0, s32 arg1, s32 arg2) {
    func_0202bc84();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210dbfc;
    M2C_FIELD(arg0, s32 *, 0x60)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x64)   = arg2;
    return arg0;
}
