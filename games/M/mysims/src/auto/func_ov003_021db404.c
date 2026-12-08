/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_020c80bc();                            /* extern */
extern M2C_UNK data_ov003_021e2c5c;

void *func_ov003_021db404(void *arg0) {
    func_020c80bc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_021e2c5c;
    M2C_FIELD(arg0, s32 *, 4)      = 4;
    M2C_FIELD(arg0, s8 *, 0xB4)    = 0;
    M2C_FIELD(arg0, s8 *, 0xB5)    = 0;
    return arg0;
}
