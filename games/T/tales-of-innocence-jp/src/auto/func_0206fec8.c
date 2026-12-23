/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_02120e60();                      /* extern */
extern M2C_UNK data_020a50f4;

void *func_0206fec8(void *arg0) {
    func_ov000_02120e60();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a50f4;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    return arg0;
}
