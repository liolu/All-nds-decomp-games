/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov000_021dad88();                            /* extern */
extern M2C_UNK data_ov000_021e9d0c;

void *func_ov000_021db758(void *arg0) {
    func_ov000_021dad88();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_021e9d0c;
    M2C_FIELD(arg0, s32 *, 0xB0)   = 0;
    return arg0;
}
