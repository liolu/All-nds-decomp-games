/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020427e0();                            /* extern */
M2C_UNK func_02042f44();                            /* extern */
M2C_UNK func_0204341c();                            /* extern */
M2C_UNK func_020edb0c();                            /* extern */
M2C_UNK func_020ef708();                   /* extern */
M2C_UNK func_020ef720();                   /* extern */
extern M2C_UNK data_02145d40;
extern M2C_UNK data_02145d50;
extern M2C_UNK data_02145d60;
extern M2C_UNK func_02042d24;
extern M2C_UNK func_02042d4c;

void func_02042c8c(void) {
    if (M2C_FIELD(&data_02145d40, s32 *, 4) == 0) {
        M2C_FIELD(&data_02145d40, s32 *, 4) = 1;
        func_020edb0c();
        M2C_FIELD(&data_02145d40, M2C_UNK **, 0x20) = &func_02042d24;
        M2C_FIELD(&data_02145d40, s32 *, 0x24)      = 0;
        M2C_FIELD(&data_02145d40, M2C_UNK **, 0x10) = &func_02042d4c;
        M2C_FIELD(&data_02145d40, s32 *, 0x14)      = 0;
        func_020ef708(&data_02145d60);
        func_020ef720(&data_02145d50);
        func_0204341c();
        func_020427e0();
        func_02042f44();
        M2C_FIELD(&data_02145d40, s8 *, 0)    = -1;
        M2C_FIELD(&data_02145d40, s32 *, 0xC) = 1;
    }
}
