#include "m2c.h"
extern "C" {
M2C_UNK func_0206dd08(...);
s32 func_0206dff8(...);
M2C_UNK func_0207fa00(...);
extern M2C_UNK data_020f9074;
extern M2C_UNK data_020f9080;

void func_0207d820(s8 *arg0, M2C_UNK arg1) {
    func_0206dd08(arg0);
    M2C_FIELD(arg0, s32 *, 0x344) = (s32) (func_0206dff8(arg0, &data_020f9074));
    func_0207fa00(arg0 + 0x348, arg1, M2C_FIELD(arg0, s32 *, 0x344), &data_020f9080, 0);
}
}
