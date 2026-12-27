#include "m2c.h"

void *func_0202c06c();                              /* extern */
M2C_UNK func_020c3f38(); /* extern */
extern u8 data_0215cc6e;
extern M2C_UNK data_0215cc70;
extern M2C_UNK data_0215cca8;
extern M2C_UNK data_02271fd0;
extern M2C_UNK data_02271fd8;
extern M2C_UNK data_02271fe6;

void func_0208bf7c(void) {
    M2C_FIELD(&data_02271fd0, s32 *, 0) = (s32) data_0215cc6e;
    func_020c3f38(&data_0215cca8, &data_02271fd8, 0xE);
    func_020c3f38(&data_0215cc70, &data_02271fe6, 0xE);
    M2C_FIELD(&data_02271fd0, s16 *, 4) = (s16) M2C_FIELD(func_0202c06c(), s8 *, 4);
    M2C_FIELD(&data_02271fd0, s16 *, 6) = 0;
}
