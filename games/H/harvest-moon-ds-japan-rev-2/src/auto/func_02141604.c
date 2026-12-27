/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02140ad0();                                /* extern */
M2C_UNK func_02143a24();      /* extern */
M2C_UNK func_02143c50();           /* extern */
extern s32 data_021c09a0;

void func_02141604(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02140ad0();
    if ((data_021c09a0 != -1) && (arg2 > 0x1CU)) {
        func_02143a24(data_021c09a0, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02143c50(arg0, temp_ip + arg1, arg2);
}
