/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206e2d0();                    /* extern */
extern M2C_UNK data_020c36cc;

void func_0203ed40(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK(**)(void **, s32), 8)(arg0, 1);
    M2C_FIELD(&data_020c36cc, s32 *, 0x4C) = 5;
    M2C_FIELD(&data_020c36cc, s32 *, 0x44) = 5;
    func_0206e2d0(0xA, 0);
}
