/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov015_021db1f8();                            /* extern */
extern M2C_UNK data_ov015_021e2b94;

void *func_ov015_021e021c(void *arg0) {
    func_ov015_021db1f8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov015_021e2b94;
    M2C_FIELD(arg0, s32 *, 0x94)   = 0;
    M2C_FIELD(arg0, s32 *, 0x98)   = 0;
    M2C_FIELD(arg0, s32 *, 0x9C)   = 0;
    return arg0;
}
