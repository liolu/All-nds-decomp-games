/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
extern M2C_UNK data_020d14b0;
extern M2C_UNK data_020d14c4;

void *func_0203a0f4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d14b0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d14c4;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02039014();
    }
    func_02039014(arg0);
    return arg0;
}
