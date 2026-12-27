#include "m2c.h"

s32 func_02014520();                                /* extern */
M2C_UNK func_020181a4();      /* extern */
M2C_UNK func_02018860();           /* extern */
extern s32 data_020bb828;

void func_0201536c(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02014520();
    if ((data_020bb828 != -1) && (arg2 > 0x1CU)) {
        func_020181a4(data_020bb828, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02018860(arg0, temp_ip + arg1, arg2);
}
