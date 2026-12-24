/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135460();                    /* extern */
M2C_UNK func_021366d4();                            /* extern */
extern M2C_UNK data_021f94c0;

void func_02135448(void) {
    func_021366d4();
    func_02135460(M2C_FIELD(&data_021f94c0, s32 *, 0x28), 0);
}
