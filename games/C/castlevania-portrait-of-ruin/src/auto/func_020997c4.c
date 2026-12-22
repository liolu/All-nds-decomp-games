/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020984e0();                                /* extern */
M2C_UNK func_0209e0e0();      /* extern */
M2C_UNK func_0209e584();           /* extern */
extern s32 data_020f5a9c;

void func_020997c4(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020984e0();
    if ((data_020f5a9c != -1) && (arg2 > 0x30U)) {
        func_0209e0e0(data_020f5a9c, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0209e584(arg0, temp_ip + arg1, arg2);
}
