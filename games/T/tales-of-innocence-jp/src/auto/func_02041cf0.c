/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02041ad8();                            /* extern */
M2C_UNK func_02041cb8();                         /* extern */
M2C_UNK func_02041d68();                            /* extern */
M2C_UNK func_02041f28();                   /* extern */
M2C_UNK func_02046d5c();                            /* extern */
M2C_UNK func_02046e10();              /* extern */
s32 func_02046e5c();                        /* extern */
extern M2C_UNK data_02107420;
extern M2C_UNK data_02107500;
extern M2C_UNK func_02041eb8;
extern M2C_UNK func_02041ed4;
extern M2C_UNK func_02041f1c;

void func_02041cf0(void) {
    if (M2C_FIELD(&data_02107420, s32 *, 8) == 0) {
        M2C_FIELD(&data_02107420, s32 *, 8) = 1;
        func_02041ad8();
        M2C_FIELD(&data_02107420, s32 *, 0xC) = 0;
        func_02046d5c();
        do {

        } while (func_02046e5c(0xD, 1) == 0);
        func_02046e10(0xD, &func_02041eb8);
        func_02041d68();
        func_02046e10(0xD, NULL);
        func_02046e10(0xD, &func_02041ed4);
        M2C_FIELD(&data_02107420, s32 *, 0x18) = 0;
        func_02041f28(&data_02107500);
        func_02046e10(0x11, &func_02041f1c);
        func_02041cb8(0);
    }
}
