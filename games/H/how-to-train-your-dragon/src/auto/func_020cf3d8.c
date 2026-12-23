/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cf184();                            /* extern */
M2C_UNK func_020cf238();              /* extern */
s32 func_020cf284();                        /* extern */
extern M2C_UNK data_02115b88;
extern M2C_UNK func_020cf484;

void func_020cf3d8(void) {
    if (M2C_FIELD(&data_02115b88, u16 *, 0) == 0) {
        M2C_FIELD(&data_02115b88, u16 *, 0)    = 1U;
        M2C_FIELD(&data_02115b88, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_02115b88, s32 *, 0x10) = 0;
        M2C_FIELD(&data_02115b88, s32 *, 0x28) = 0;
        M2C_FIELD(&data_02115b88, s32 *, 0x14) = 0;
        M2C_FIELD(&data_02115b88, s32 *, 0x18) = 0;
        func_020cf184();
        do {

        } while (func_020cf284(5, 1) == 0);
        func_020cf238(5, &func_020cf484);
    }
}
