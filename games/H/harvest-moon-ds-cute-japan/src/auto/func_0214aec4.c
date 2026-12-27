/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0214a468();                                /* extern */
M2C_UNK func_0214d26c();  /* extern */
M2C_UNK func_0214d434();       /* extern */
extern s32 data_021ed290;

void func_0214aec4(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_ip;

    temp_ip = func_0214a468();
    if (data_021ed290 != -1) {
        func_0214d26c(data_021ed290, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0214d434(arg0, temp_ip + arg1, arg2);
}
