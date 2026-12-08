/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_020c80bc();                            /* extern */
extern M2C_UNK data_ov004_021e4f9c;

void *func_ov004_021db2f0(void *arg0) {
    func_020c80bc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_021e4f9c;
    M2C_FIELD(arg0, s32 *, 0x4)    = 6;
    return arg0;
}
