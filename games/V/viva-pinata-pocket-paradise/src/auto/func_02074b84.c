/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02073d54();                                /* extern */
M2C_UNK func_020749c4();                            /* extern */
s32 func_02074f1c();                          /* extern */
M2C_UNK func_02074f50();                            /* extern */
M2C_UNK func_02074f74();                         /* extern */
M2C_UNK func_02074f94();                         /* extern */
extern M2C_UNK data_020c5f60;
extern M2C_UNK data_020c6680;

void func_02074b84(void *arg0) {
    u16 temp_r0;
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_r1 != 0) {
        M2C_FIELD(&data_020c6680, s32 *, 0x6C) = (s32) temp_r1;
        func_02074f50();
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 8);
    switch (temp_r0) {                              /* irregular */
        case 3:
            break;
        case 5:
            if (func_02074f1c((M2C_UNK *) ((s8 *) &data_020c5f60 + (0xC0 * func_02073d54()))) != 0) {
                func_020749c4();
            }
            if (func_02073d54() == 8) {
                func_02074f74(2);
            }
        /* fallthrough */
        default:
        case 4:
            func_02074f94(6);
            break;
    }
}
