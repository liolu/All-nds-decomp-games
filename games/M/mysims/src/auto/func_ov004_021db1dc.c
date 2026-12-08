/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_020c80bc();                            /* extern */
extern M2C_UNK data_ov004_021e4fb8;

void *func_ov004_021db1dc(void *arg0) {
    func_020c80bc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_021e4fb8;
    M2C_FIELD(arg0, s32 *, 4)      = 6;
    M2C_FIELD(arg0, s8 *, 0xB4)    = 0;
    return arg0;
}
