/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200be50();                      /* extern */
M2C_UNK func_020374b8();                      /* extern */
M2C_UNK func_0205d460();                      /* extern */
s32 func_0205deb8();               /* extern */
M2C_UNK func_0205e27c();                 /* extern */
M2C_UNK func_02069d68();                            /* extern */
extern M2C_UNK data_02141120;
extern M2C_UNK data_02141204;

void func_02037bfc(void *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x105);
    if ((temp_r0 != 0x33) && (temp_r0 != 0x34) && (temp_r0 != 0x35) && (temp_r0 != 0x37)) {
        func_0205e27c(M2C_FIELD(arg0, s32 *, 0x114), arg0);
    }
    if (func_0205deb8(&data_02141204, arg0) == 1) {
        func_02069d68();
    }
    func_0200be50(arg0);
    func_020374b8(arg0);
    M2C_FIELD(arg0, s8 *, 0x106)           = 0;
    M2C_FIELD(&data_02141120, s8 *, 0xB04) = 0;
    func_0205d460(arg0);
}
