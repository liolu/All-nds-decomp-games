/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014750();                      /* extern */
M2C_UNK func_02014898();                      /* extern */
extern M2C_UNK data_0208057c;

void *func_020145e4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0208057c;
    func_02014750(arg0 + 0x2D004);
    func_02014750(arg0 + 0x2D058);
    func_02014898(arg0 + 0x2D0AC);
    M2C_FIELD(arg0, s32 *, 0x2D158) = 0;
    return arg0;
}
