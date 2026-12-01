#include "m2c.h"

s32 func_02050d24(M2C_UNK);
s32 func_02050e08(M2C_UNK);
M2C_UNK func_02050eb0(M2C_UNK, s32);
M2C_UNK func_02050ec4(M2C_UNK, s32);
extern s32 data_021b06bc;

void func_02050b8c(void) {
    if (data_021b06bc != 0) {
        return;
    }
    data_021b06bc = 1;
    func_02050eb0(0, func_02050d24(0));
    func_02050ec4(0, func_02050e08(0));
    func_02050ec4(2, 0);
    func_02050eb0(2, 0);
    func_02050eb0(3, func_02050d24(3));
    func_02050ec4(3, func_02050e08(3));
    func_02050eb0(4, func_02050d24(4));
    func_02050ec4(4, func_02050e08(4));
    func_02050eb0(5, func_02050d24(5));
    func_02050ec4(5, func_02050e08(5));
    func_02050eb0(6, func_02050d24(6));
    func_02050ec4(6, func_02050e08(6));
}
