#include "m2c.h"

M2C_UNK func_02049bec(void *);
M2C_UNK func_0204a00c();
M2C_UNK func_0204a090(M2C_UNK *, void *);
extern M2C_UNK data_021af510;
extern M2C_UNK data_021afba0;

void func_02049f70(void *arg0) {
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_0204a00c(arg0);
    M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x164)(arg0);
    func_0204a090(&data_021afba0, arg0);
    if (M2C_FIELD(&data_021af510, s32 *, 4) != 0) {
        func_0204a090(M2C_FIELD(&data_021af510, s32 *, 4) + 0x4E0, arg0);
    }
    func_02049bec(arg0);
}
