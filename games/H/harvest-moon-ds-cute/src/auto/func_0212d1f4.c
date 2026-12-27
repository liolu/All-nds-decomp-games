#include "m2c.h"

M2C_UNK func_0212b890(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_0212ba60(M2C_UNK);                     /* extern */
M2C_UNK func_0212d1d8(M2C_UNK);                     /* extern */
extern M2C_UNK data_022d0b34;
extern M2C_UNK data_022d0b3c;
extern M2C_UNK func_0212d270;

void func_0212d1f4(void) {
    if (M2C_FIELD(&data_022d0b34, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_022d0b34, u16 *, 0) = 1U;
    func_0212d1d8(0);
    M2C_FIELD(&data_022d0b3c, s32 *, 0)       = 0;
    M2C_FIELD(&data_022d0b3c, s32 *, 4)       = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_0212b890(8, &func_0212d270);
    func_0212ba60(8);
    M2C_FIELD(&data_022d0b34, s32 *, 4) = 0;
}
