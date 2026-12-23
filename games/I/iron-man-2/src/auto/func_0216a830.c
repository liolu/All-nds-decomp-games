/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021691bc();              /* extern */
M2C_UNK func_021692f8();                         /* extern */
M2C_UNK func_0216a81c();                         /* extern */
extern M2C_UNK data_021b6510;
extern M2C_UNK func_0216a888;

void func_0216a830(void) {
    if (M2C_FIELD(&data_021b6510, u16 *, 0) == 0) {
        M2C_FIELD(&data_021b6510, u16 *, 0) = 1U;
        func_0216a81c(0);
        M2C_FIELD(&data_021b6510, s32 *, 8)   = 0;
        M2C_FIELD(&data_021b6510, s32 *, 0xC) = 0;
        *(s16 *) 0x04000102                   = 0;
        *(s16 *) 0x04000100                   = 0;
        *(s16 *) 0x04000102                   = 0xC1;
        func_021691bc(8, &func_0216a888);
        func_021692f8(8);
        M2C_FIELD(&data_021b6510, s32 *, 4) = 0;
    }
}
