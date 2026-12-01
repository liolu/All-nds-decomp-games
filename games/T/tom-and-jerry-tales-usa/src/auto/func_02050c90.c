#include "m2c.h"

s32 func_020506b4();
s32 func_02050d24(M2C_UNK);
s32 func_02050e08(M2C_UNK);
M2C_UNK func_02050eb0(M2C_UNK, s32);
M2C_UNK func_02050ec4(M2C_UNK, s32);
M2C_UNK func_0205136c(s32);
M2C_UNK func_02051374(s32);
extern M2C_UNK data_021b06bc;

void func_02050c90(void) {
    func_02050eb0(2, func_02050d24(2));
    func_02050ec4(2, func_02050e08(2));
    if ((M2C_FIELD(&data_021b06bc, s32 *, 4) != 0) && ((func_020506b4() & 3) != 1)) {
        return;
    }
    func_0205136c(0x0200002B);
    func_02051374(0x023E0021);
}
