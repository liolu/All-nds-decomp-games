/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02045d5c();                            /* extern */
extern M2C_UNK data_020c3afc;

void func_02047564(void) {
    if (M2C_FIELD(&data_020c3afc, s32 *, 0x10) != 0) {
        func_02045d5c();
    }
    M2C_FIELD(&data_020c3afc, s8 *, 1) = 0;
}
