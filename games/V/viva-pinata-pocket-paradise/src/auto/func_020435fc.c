/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020441ec();                            /* extern */
extern M2C_UNK data_020c3948;

void func_020435fc(void) {
    if (M2C_FIELD(&data_020c3948, s32 *, 0xC) != 0) {
        func_020441ec();
    }
}
