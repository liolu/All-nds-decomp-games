/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092fe4();                   /* extern */
extern M2C_UNK data_020d7320;
extern M2C_UNK data_020d7340;

void func_02092fa0(void) {
    if (M2C_FIELD(&data_020d7320, s32 *, 0x5C) != 0) {
        M2C_FIELD(&data_020d7320, s32 *, 0x5C) = 0;
        func_02092fe4(&data_020d7340);
    }
}
