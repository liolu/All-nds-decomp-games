/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209536c();                            /* extern */
M2C_UNK func_02095420();              /* extern */
s32 func_0209546c();                        /* extern */
extern M2C_UNK data_020cb0c4;
extern M2C_UNK func_020967b4;

void func_02096924(void) {
    if (M2C_FIELD(&data_020cb0c4, u16 *, 0) == 0) {
        M2C_FIELD(&data_020cb0c4, u16 *, 0) = 1U;
        func_0209536c();
        M2C_FIELD(&data_020cb0c4, s16 *, 0x10) = 0;
        M2C_FIELD(&data_020cb0c4, s32 *, 4)    = 0;
        M2C_FIELD(&data_020cb0c4, s32 *, 0x14) = 0;
        M2C_FIELD(&data_020cb0c4, s16 *, 0x36) = 0;
        M2C_FIELD(&data_020cb0c4, s16 *, 0x34) = 0;
        M2C_FIELD(&data_020cb0c4, s16 *, 0x3A) = 0;
        M2C_FIELD(&data_020cb0c4, s16 *, 0x38) = 0;
        do {

        } while (func_0209546c(6, 1) == 0);
        func_02095420(6, &func_020967b4);
    }
}
