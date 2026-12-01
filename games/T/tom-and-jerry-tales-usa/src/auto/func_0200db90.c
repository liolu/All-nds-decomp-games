#include "m2c.h"

M2C_UNK func_0200dfc0(u16);
u16 func_0205dd5c(s32);
extern M2C_UNK data_02086ddc;

void func_0200db90(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 2) {
        return;
    }
    M2C_FIELD(&data_02086ddc, u16 *, 4) = func_0205dd5c(M2C_FIELD(arg0, s32 *, 4));
    func_0200dfc0(M2C_FIELD(&data_02086ddc, u16 *, 4));
}
