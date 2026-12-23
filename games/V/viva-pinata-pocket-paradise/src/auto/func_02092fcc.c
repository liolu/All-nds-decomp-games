/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092fa0();                            /* extern */
extern M2C_UNK data_020d7320;

s32 func_02092fcc(void) {
    func_02092fa0();
    if (M2C_FIELD(&data_020d7320, M2C_UNK(**)(), 0x68) != NULL) {
        M2C_FIELD(&data_020d7320, M2C_UNK(**)(), 0x68)();
    }
    return 0;
}
