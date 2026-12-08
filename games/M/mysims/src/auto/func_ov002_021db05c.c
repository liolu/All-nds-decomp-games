/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_020c80bc();                            /* extern */
extern M2C_UNK data_ov002_021e5e38;

void *func_ov002_021db05c(void *arg0) {
    func_020c80bc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021e5e38;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    return arg0;
}
