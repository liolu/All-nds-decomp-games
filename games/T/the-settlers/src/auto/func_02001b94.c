/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02001a88();                                /* extern */
M2C_UNK func_02004bf0();      /* extern */
M2C_UNK func_02004cf8();           /* extern */
extern s32 data_02084b84;

void func_02001b94(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02001a88();
    if ((data_02084b84 != -1) && (arg2 > 0x1CU)) {
        func_02004bf0(data_02084b84, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02004cf8(arg0, temp_ip + arg1, arg2);
}
