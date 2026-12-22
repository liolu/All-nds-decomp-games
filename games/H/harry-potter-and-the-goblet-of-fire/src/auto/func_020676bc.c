/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_0206507c();                      /* extern */
extern M2C_UNK data_020d4030;

void *func_020676bc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d4030;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        func_02039014();
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        func_02039014();
    }
    func_0206507c(arg0);
    func_02039014(arg0);
    return arg0;
}
