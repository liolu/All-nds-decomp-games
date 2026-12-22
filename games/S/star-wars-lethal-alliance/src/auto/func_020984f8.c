#include "m2c.h"

M2C_UNK func_02067cb4();    /* extern */
M2C_UNK func_02098490();                            /* extern */
M2C_UNK func_02098778();                         /* extern */
M2C_UNK func_02098798();                      /* extern */
M2C_UNK func_020987b8();                      /* extern */
extern M2C_UNK data_020e2dd8;

void *func_020984f8(void *arg0) {
    func_02098490();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e2dd8;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    func_02098778(arg0 + 0xA);
    func_02098798(arg0 + 0x17);
    func_020987b8(arg0 + 0x2C);
    func_02067cb4(arg0 + 0x38, 0, 0x10);
    return arg0;
}
