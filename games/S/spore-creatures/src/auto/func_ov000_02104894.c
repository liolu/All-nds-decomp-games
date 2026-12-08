/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov000_021044e8();                            /* extern */
extern M2C_UNK data_ov000_02131918;

void *func_ov000_02104894(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_02131918;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    func_ov000_021044e8();
    return arg0;
}
