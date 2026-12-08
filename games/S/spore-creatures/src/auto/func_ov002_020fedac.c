/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov002_020fe5d8();                            /* extern */
extern M2C_UNK data_ov002_021220d4;

void *func_ov002_020fedac(void *arg0) {
    func_ov002_020fe5d8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021220d4;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    return arg0;
}
