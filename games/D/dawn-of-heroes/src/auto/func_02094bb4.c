/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02093244();              /* extern */
M2C_UNK func_02093380();                         /* extern */
M2C_UNK func_02094ba0();                         /* extern */
extern M2C_UNK data_020c9450;
extern M2C_UNK func_02094c0c;

void func_02094bb4(void) {
    if (M2C_FIELD(&data_020c9450, u16 *, 0) == 0) {
        M2C_FIELD(&data_020c9450, u16 *, 0) = 1U;
        func_02094ba0(0);
        M2C_FIELD(&data_020c9450, s32 *, 8)   = 0;
        M2C_FIELD(&data_020c9450, s32 *, 0xC) = 0;
        *(s16 *) 0x04000102                   = 0;
        *(s16 *) 0x04000100                   = 0;
        *(s16 *) 0x04000102                   = 0xC1;
        func_02093244(8, &func_02094c0c);
        func_02093380(8);
        M2C_FIELD(&data_020c9450, s32 *, 4) = 0;
    }
}
