/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02051738();                            /* extern */
extern M2C_UNK data_020c419c;

void func_020512c0(void) {
    if (M2C_FIELD(&data_020c419c, s32 *, 0x10) != 0) {
        func_02051738();
    }
}
