#include "m2c.h"

M2C_UNK func_0203490c();                            /* extern */
M2C_UNK func_02034ce8();                         /* extern */
M2C_UNK func_020bd614();                            /* extern */
extern M2C_UNK data_022bafa8;

void func_0209625c(void) {
    M2C_FIELD(&data_022bafa8, s32 *, 0x40) = (s32) (M2C_FIELD(&data_022bafa8, s32 *, 0x40) & ~1);
    if (M2C_FIELD(&data_022bafa8, s32 *, 0x1C) != 0) {
        func_020bd614();
        M2C_FIELD(&data_022bafa8, s32 *, 0x1C) = 0;
    }
    func_02034ce8(M2C_FIELD(&data_022bafa8, s32 *, 0x20));
    func_02034ce8(M2C_FIELD(&data_022bafa8, s32 *, 0x24));
    func_0203490c();
}
