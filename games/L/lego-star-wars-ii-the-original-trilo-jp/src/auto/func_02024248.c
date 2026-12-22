/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020104c4();                            /* extern */
M2C_UNK func_02024308();                      /* extern */
extern M2C_UNK data_020fdeb8;

void *func_02024248(void *arg0, s32 arg1) {
    func_020104c4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fdeb8;
    M2C_FIELD(arg0, s32 *, 0x220)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1C0)   = 0;
    if (arg1 != 0x161) {
        func_02024308(arg0);
    }
    return arg0;
}
