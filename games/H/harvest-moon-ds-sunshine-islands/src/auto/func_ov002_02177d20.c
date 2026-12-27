#include "m2c.h"

M2C_UNK func_ov002_021733b4();                      /* extern */
extern M2C_UNK data_ov002_021d5c84;

void *func_ov002_02177d20(void *arg0) {
    func_ov002_021733b4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d5c84;
    M2C_FIELD(arg0, s8 *, 9)       = 0;
    return arg0;
}
