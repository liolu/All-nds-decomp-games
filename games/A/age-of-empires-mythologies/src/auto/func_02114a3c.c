/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02113488();              /* extern */
M2C_UNK func_021135c4();                         /* extern */
M2C_UNK func_02114a28();                         /* extern */
extern M2C_UNK data_02167790;
extern M2C_UNK func_02114a94;

void func_02114a3c(void) {
    if (M2C_FIELD(&data_02167790, u16 *, 0) == 0) {
        M2C_FIELD(&data_02167790, u16 *, 0) = 1U;
        func_02114a28(0);
        M2C_FIELD(&data_02167790, s32 *, 8)   = 0;
        M2C_FIELD(&data_02167790, s32 *, 0xC) = 0;
        *(s16 *) 0x04000102                   = 0;
        *(s16 *) 0x04000100                   = 0;
        *(s16 *) 0x04000102                   = 0xC1;
        func_02113488(8, &func_02114a94);
        func_021135c4(8);
        M2C_FIELD(&data_02167790, s32 *, 4) = 0;
    }
}
