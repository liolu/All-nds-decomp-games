/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02142628();                                /* extern */
M2C_UNK func_021459bc();      /* extern */
M2C_UNK func_02145b04();           /* extern */
extern s32 data_021c25a0;

void func_02143008(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02142628();
    if ((data_021c25a0 != -1) && (arg2 > 0x30U)) {
        func_021459bc(data_021c25a0, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02145b04(arg0, temp_ip + arg1, arg2);
}
