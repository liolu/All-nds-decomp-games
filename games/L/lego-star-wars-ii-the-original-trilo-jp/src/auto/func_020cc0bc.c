/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020caf04();                                /* extern */
M2C_UNK func_020ced60();      /* extern */
M2C_UNK func_020cf430();           /* extern */
extern s32 data_02101a10;

void func_020cc0bc(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020caf04();
    if ((data_02101a10 != -1) && (arg2 > 0x30U)) {
        func_020ced60(data_02101a10, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_020cf430(arg0, temp_ip + arg1, arg2);
}
