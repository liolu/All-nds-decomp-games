/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov009_021e17b4();                            /* extern */
extern M2C_UNK data_ov009_021e509c;

void *func_ov009_021e18b8(void *arg0) {
    func_ov009_021e17b4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov009_021e509c;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0;
    M2C_FIELD(arg0, s32 *, 0x84)   = 0;
    return arg0;
}
