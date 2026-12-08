/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov000_02104670();                            /* extern */
extern M2C_UNK data_ov000_021318f4;

void *func_ov000_02104a78(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_021318f4;
    M2C_FIELD(arg0, s8 *, 0x20)    = arg1;
    func_ov000_02104670();
    return arg0;
}
