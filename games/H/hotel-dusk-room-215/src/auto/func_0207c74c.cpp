#include "m2c.h"
extern "C" {
M2C_UNK func_0206ce70(...);
s32 func_0206d160(...);
M2C_UNK func_0207ece0(...);
extern M2C_UNK data_020f9138;
extern M2C_UNK data_020f9144;

void func_0207c74c(s8 *arg0, M2C_UNK arg1) {
    func_0206ce70(arg0);
    M2C_FIELD(arg0, s32 *, 0x344) = (s32) (func_0206d160(arg0, &data_020f9138));
    func_0207ece0(arg0 + 0x348, arg1, M2C_FIELD(arg0, s32 *, 0x344), &data_020f9144, 0);
}
}
