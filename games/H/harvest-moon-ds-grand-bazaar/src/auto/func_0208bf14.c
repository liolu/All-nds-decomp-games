#include "m2c.h"

void *func_0202c06c();                              /* extern */
M2C_UNK func_020c3f38(); /* extern */
extern u8 data_0215cc6e;
extern M2C_UNK data_0215cc70;
extern M2C_UNK data_0215cca8;
extern M2C_UNK data_02271f80;
extern M2C_UNK data_02271f88;
extern M2C_UNK data_02271fc0;

void func_0208bf14(void) {
    M2C_FIELD(&data_02271f80, u8 *, 4) = (u8) data_0215cc6e;
    func_020c3f38(&data_0215cca8, &data_02271f88, 0xE);
    func_020c3f38(&data_0215cc70, &data_02271fc0, 0xE);
    M2C_FIELD(&data_02271f80, s16 *, 0) = (s16) M2C_FIELD(func_0202c06c(), s8 *, 4);
    M2C_FIELD(&data_02271f80, s16 *, 2) = 0;
}
