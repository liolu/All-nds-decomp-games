/* compiler: 1.2/b56 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_01ff8560();          /* extern */
M2C_UNK func_02001458();         /* extern */
M2C_UNK func_02005b48();          /* extern */
M2C_UNK func_02005b98();                    /* extern */
M2C_UNK func_02005c90();                         /* extern */
extern M2C_UNK data_020e9094;
extern M2C_UNK func_02005f10;

void func_02005f30(s32 arg0, s32 arg1, u32 arg2, M2C_UNK (*arg3)(s32), s32 arg4) {
    if (arg2 == 0) {
        if (arg3 != NULL) {
            arg3(arg4);
        }
    } else {
        do {

        } while (M2C_FIELD(&data_020e9094, s32 *, 0) != 0);
        M2C_FIELD(&data_020e9094, s32 *, 0)               = 1;
        M2C_FIELD(&data_020e9094, s32 *, 4)               = arg0;
        M2C_FIELD(&data_020e9094, M2C_UNK(**)(s32), 0x10) = arg3;
        M2C_FIELD(&data_020e9094, s32 *, 0x14)            = arg4;
        func_02005b98(arg0, 0x38000000);
        func_02005b48(arg0, arg1, arg2, 0);
        func_02005c90(arg0);
        func_02001458(arg0, &func_02005f10, 0);
        func_01ff8560(arg0, arg1, 0x04000400, (arg2 >> 2) | 0xFC400000);
    }
}
