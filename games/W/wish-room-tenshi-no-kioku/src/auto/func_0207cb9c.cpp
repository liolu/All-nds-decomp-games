#include "m2c.h"
extern "C" {
M2C_UNK func_0206d2ec(...);
s32 func_0206d5dc(...);
M2C_UNK func_0207f130(...);
extern M2C_UNK data_020f992c;
extern M2C_UNK data_020f9938;

void func_0207cb9c(s8 *arg0, M2C_UNK arg1) {
    func_0206d2ec(arg0);
    M2C_FIELD(arg0, s32 *, 0x344) = (s32) (func_0206d5dc(arg0, &data_020f992c));
    func_0207f130(arg0 + 0x348, arg1, M2C_FIELD(arg0, s32 *, 0x344), &data_020f9938, 0);
}
}
