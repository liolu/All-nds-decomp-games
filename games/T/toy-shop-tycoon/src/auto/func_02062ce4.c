#include "m2c.h"

M2C_UNK func_0200595c();                   /* extern */
M2C_UNK func_020059e0();                   /* extern */
M2C_UNK func_020612b8();                      /* extern */
M2C_UNK func_02062d7c();                      /* extern */
extern M2C_UNK data_02089670;
extern M2C_UNK data_02089ce8;

void func_02062ce4(void *arg0) {
    func_0200595c(&data_02089ce8);
    if (M2C_FIELD(&data_02089670, s32 *, 4) != 0) {
        func_0200595c(M2C_FIELD(&data_02089670, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_020612b8(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x170)(arg0);
    }
    func_02062d7c(arg0);
    func_020059e0(&data_02089ce8);
    if (M2C_FIELD(&data_02089670, s32 *, 4) == 0) {
        return;
    }
    func_020059e0(M2C_FIELD(&data_02089670, s32 *, 4) + 0x4C8);
}
