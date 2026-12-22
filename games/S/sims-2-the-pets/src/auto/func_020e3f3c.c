/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020deec4();                            /* extern */
M2C_UNK func_020deed0();                      /* extern */
extern M2C_UNK data_02116ab8;

void *func_020e3f3c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02116ab8;
    if (M2C_FIELD(arg0, s32 *, 0x1B8) != 0) {
        func_020deec4();
        M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
        M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
    }
    func_020deed0(arg0);
    return arg0;
}
