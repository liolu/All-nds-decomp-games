/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020accf4();              /* extern */
M2C_UNK func_020ace30();                         /* extern */
M2C_UNK func_020ae350();                         /* extern */
extern M2C_UNK data_020f3254;
extern M2C_UNK func_020ae3b8;

void func_020ae368(void) {
    if (M2C_FIELD(&data_020f3254, u16 *, 0) == 0) {
        M2C_FIELD(&data_020f3254, u16 *, 0) = 1U;
        func_020ae350(0);
        M2C_FIELD(&data_020f3254, s32 *, 8)   = 0;
        M2C_FIELD(&data_020f3254, s32 *, 0xC) = 0;
        *(s16 *) 0x04000102                   = 0;
        *(s16 *) 0x04000100                   = 0;
        *(s16 *) 0x04000102                   = 0xC1;
        func_020accf4(8, &func_020ae3b8);
        func_020ace30(8);
        M2C_FIELD(&data_020f3254, s32 *, 4) = 0;
    }
}
