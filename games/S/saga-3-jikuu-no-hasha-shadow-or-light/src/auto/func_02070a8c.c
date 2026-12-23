/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02071870();                            /* extern */
extern M2C_UNK data_021182c4;

void *func_02070a8c(void *arg0) {
    func_02071870();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021182c4;
    M2C_FIELD(arg0, s32 *, 0x104)  = 0;
    M2C_FIELD(arg0, s32 *, 0x108)  = 0;
    return arg0;
}
