/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02082bcc();                            /* extern */
extern M2C_UNK data_020ced38;

void func_020848a0(void) {
    if (M2C_FIELD(&data_020ced38, s32 *, 4) != 0) {
        func_02082bcc();
        M2C_FIELD(&data_020ced38, s32 *, 4) = 0;
    }
}
