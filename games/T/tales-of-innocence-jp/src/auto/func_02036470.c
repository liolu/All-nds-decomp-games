/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010800(); /* extern */
extern M2C_UNK func_0205ce84;

void *func_02036470(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    func_02010800(arg0 + 0x90, 6, 0x2C, &func_0205ce84);
    return arg0;
}
