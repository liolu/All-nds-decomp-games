/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02100740();               /* extern */
M2C_UNK func_02103a0c();                            /* extern */
M2C_UNK func_0210831c();                            /* extern */
void *func_021095c4();                              /* extern */
M2C_UNK func_021095d0();                         /* extern */
M2C_UNK func_0212313c();                         /* extern */
extern M2C_UNK data_021f2264;

void func_02105614(void) {
    if (func_021095c4() != NULL) {
        if (M2C_FIELD(func_021095c4(), s32 *, 0xE4) != 0) {
            if (M2C_FIELD(&data_021f2264, s32 *, 0x18) == 0) {
                func_0212313c(M2C_FIELD(func_021095c4(), s32 *, 0xE4));
                M2C_FIELD(func_021095c4(), s32 *, 0xE4) = 0;
            } else {
                M2C_FIELD(&data_021f2264, s32 *, 0x14) = 1;
            }
        }
        func_02103a0c();
        func_021095d0(0);
        if (M2C_FIELD(&data_021f2264, s32 *, 8) != 0) {
            func_02100740(4, M2C_FIELD(&data_021f2264, s32 *, 8), 0);
            M2C_FIELD(&data_021f2264, s32 *, 8) = 0;
        }
        func_0210831c();
        M2C_FIELD(func_021095c4(), s8 *, 0x18) = 1;
    }
}
