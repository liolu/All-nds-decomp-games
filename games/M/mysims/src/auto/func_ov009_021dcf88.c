/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov009_021dcd70();                            /* extern */
extern M2C_UNK data_ov009_021e444c;

void *func_ov009_021dcf88(void *arg0) {
    func_ov009_021dcd70();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov009_021e444c;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    return arg0;
}
