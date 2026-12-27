#include "m2c.h"

M2C_UNK func_021422d8(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_021424a8(M2C_UNK);                     /* extern */
M2C_UNK func_02143d04(M2C_UNK);                     /* extern */
extern M2C_UNK data_022c9fc0;
extern M2C_UNK data_022c9fc8;
extern M2C_UNK func_02143d9c;

void func_02143d20(void) {
    if (M2C_FIELD(&data_022c9fc0, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_022c9fc0, u16 *, 0) = 1U;
    func_02143d04(0);
    M2C_FIELD(&data_022c9fc8, s32 *, 0)       = 0;
    M2C_FIELD(&data_022c9fc8, s32 *, 4)       = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_021422d8(8, &func_02143d9c);
    func_021424a8(8);
    M2C_FIELD(&data_022c9fc0, s32 *, 4) = 0;
}
