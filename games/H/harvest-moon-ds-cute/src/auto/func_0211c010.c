#include "m2c.h"

M2C_UNK func_020b1df8(s32);                         /* extern */
M2C_UNK func_0211bf54();                            /* extern */
M2C_UNK func_0211bfb0();                            /* extern */
extern M2C_UNK data_022cc3f8;

void func_0211c010(void) {
    func_0211bf54();
    func_0211bfb0();
    func_020b1df8(M2C_FIELD(&data_022cc3f8, s32 *, 0x24));
    M2C_FIELD(&data_022cc3f8, s32 *, 0x24) = 0;
    M2C_FIELD(&data_022cc3f8, s16 *, 0x28) = 0;
    func_020b1df8(M2C_FIELD(&data_022cc3f8, s32 *, 0x3c));
    M2C_FIELD(&data_022cc3f8, s32 *, 0x3c) = 0;
    M2C_FIELD(&data_022cc3f8, s16 *, 0x40) = 0;
    func_020b1df8(M2C_FIELD(&data_022cc3f8, s32 *, 0x4));
    M2C_FIELD(&data_022cc3f8, s32 *, 0x4) = 0;
    M2C_FIELD(&data_022cc3f8, s32 *, 0x8) = 0;
}
