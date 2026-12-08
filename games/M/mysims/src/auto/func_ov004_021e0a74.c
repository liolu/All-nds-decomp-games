/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_020c80bc();                            /* extern */
extern M2C_UNK data_ov004_021e53d8;

void *func_ov004_021e0a74(void *arg0) {
    func_020c80bc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_021e53d8;
    M2C_FIELD(arg0, s32 *, 0x4)    = 8;
    return arg0;
}
