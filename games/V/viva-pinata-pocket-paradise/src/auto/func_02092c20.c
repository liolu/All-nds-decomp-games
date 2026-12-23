/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208d898();                            /* extern */
M2C_UNK func_0208d94c();              /* extern */
s32 func_0208d998();                        /* extern */
M2C_UNK func_020929bc();                            /* extern */
M2C_UNK func_02092be8();                         /* extern */
M2C_UNK func_02092c98();                            /* extern */
M2C_UNK func_0209300c();                   /* extern */
extern M2C_UNK data_020d7140;
extern M2C_UNK data_020d7220;
extern M2C_UNK func_02092de8;
extern M2C_UNK func_02092e04;
extern M2C_UNK func_02092e68;

void func_02092c20(void) {
    if (M2C_FIELD(&data_020d7140, s32 *, 8) == 0) {
        M2C_FIELD(&data_020d7140, s32 *, 8) = 1;
        func_020929bc();
        M2C_FIELD(&data_020d7140, s32 *, 0xC) = 0;
        func_0208d898();
        do {

        } while (func_0208d998(0xD, 1) == 0);
        func_0208d94c(0xD, &func_02092de8);
        func_02092c98();
        func_0208d94c(0xD, NULL);
        func_0208d94c(0xD, &func_02092e04);
        M2C_FIELD(&data_020d7140, s32 *, 0x18) = 0;
        func_0209300c(&data_020d7220);
        func_0208d94c(0x11, &func_02092e68);
        func_02092be8(0);
    }
}
