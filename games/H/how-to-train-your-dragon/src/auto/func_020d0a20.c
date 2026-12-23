/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cf184();                            /* extern */
M2C_UNK func_020cf238();              /* extern */
s32 func_020cf284();                        /* extern */
extern M2C_UNK data_02117760;
extern M2C_UNK func_020d0bb4;

void func_020d0a20(void) {
    if (M2C_FIELD(&data_02117760, u16 *, 0) == 0) {
        M2C_FIELD(&data_02117760, u16 *, 0) = 1U;
        M2C_FIELD(&data_02117760, s32 *, 4) = 0;
        M2C_FIELD(&data_02117760, s32 *, 8) = 0;
        func_020cf184();
        do {

        } while (func_020cf284(9, 1) == 0);
        *(s32 *) 0x027FFF90 = 0;
        func_020cf238(9, &func_020d0bb4);
    }
}
