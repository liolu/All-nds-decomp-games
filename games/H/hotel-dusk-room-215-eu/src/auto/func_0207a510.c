#include "m2c.h"

M2C_UNK func_02079fe0();
M2C_UNK func_0207a570();
M2C_UNK func_0207a58c();
s32 func_0209a264();
extern M2C_UNK data_02113694;

void func_0207a510(void *arg0, s32 arg1) {
    s32 temp_r0;

    if (arg1 >= 3) {
        temp_r0 = M2C_FIELD((arg0 + ((arg1 - 3) * 4)), s32 *, 0x5B8);
        if (temp_r0 != 0) {
            func_0207a58c(temp_r0, M2C_FIELD(arg0, s32 *, 0xC));
        }
    } else {
        if (func_0209a264(&data_02113694) != 0) {
            return;
        }
        func_0207a570(arg1, M2C_FIELD(arg0, s32 *, 0xC));
    }
    func_02079fe0(arg0);
}
