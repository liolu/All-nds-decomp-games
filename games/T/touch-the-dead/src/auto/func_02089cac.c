/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020885d0();              /* extern */
M2C_UNK func_020886b0();                         /* extern */
M2C_UNK func_02089c70();                         /* extern */
extern M2C_UNK data_020d21f0;
extern M2C_UNK func_02089cf8;

void func_02089cac(void) {
    if (M2C_FIELD(&data_020d21f0, u16 *, 0) == 0) {
        M2C_FIELD(&data_020d21f0, u16 *, 0) = 1U;
        func_02089c70(0);
        M2C_FIELD(&data_020d21f0, s32 *, 8)   = 0;
        M2C_FIELD(&data_020d21f0, s32 *, 0xC) = 0;
        *(s16 *) 0x04000102                   = 0;
        *(s16 *) 0x04000100                   = 0;
        *(s16 *) 0x04000102                   = 0xC1;
        func_020885d0(8, &func_02089cf8);
        func_020886b0(8);
        M2C_FIELD(&data_020d21f0, s32 *, 4) = 0;
    }
}
