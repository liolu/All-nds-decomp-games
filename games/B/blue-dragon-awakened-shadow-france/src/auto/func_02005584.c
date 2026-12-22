#include "m2c.h"

s32 func_020046fc();                                /* extern */
M2C_UNK func_02009070();      /* extern */
M2C_UNK func_020097ec();           /* extern */
extern s32 data_020e5b24;

void func_02005584(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020046fc();
    if ((data_020e5b24 != -1) && (arg2 > 0x30U)) {
        func_02009070(data_020e5b24, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_020097ec(arg0, temp_ip + arg1, arg2);
}
