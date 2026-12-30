#include "m2c.h"
extern "C" {
M2C_UNK func_0206e088(...);
s32 func_0206e378(...);
M2C_UNK func_020804f4(...);
extern M2C_UNK data_020fba78;
extern M2C_UNK data_020fba84;

void func_0207de44(s8 *arg0, M2C_UNK arg1) {
    func_0206e088(arg0);
    M2C_FIELD(arg0, s32 *, 0x344) = (s32) (func_0206e378(arg0, &data_020fba78));
    func_020804f4(arg0 + 0x348, arg1, M2C_FIELD(arg0, s32 *, 0x344), &data_020fba84, 0);
}
}
