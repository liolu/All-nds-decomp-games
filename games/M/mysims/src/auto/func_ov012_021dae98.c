/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_020487b4();                            /* extern */
extern M2C_UNK data_ov012_021e3620;

void *func_ov012_021dae98(void *arg0) {
    func_020487b4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov012_021e3620;
    M2C_FIELD(arg0, s32 *, 0x2F0)  = 0;
    return arg0;
}
