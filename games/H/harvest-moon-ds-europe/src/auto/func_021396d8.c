#include "m2c.h"

M2C_UNK func_02137cb0(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_02137e80(M2C_UNK);                     /* extern */
M2C_UNK func_021396bc(M2C_UNK);                     /* extern */
extern M2C_UNK data_022bf3c0;
extern M2C_UNK data_022bf3c8;
extern M2C_UNK func_02139754;

void func_021396d8(void) {
    if (M2C_FIELD(&data_022bf3c0, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_022bf3c0, u16 *, 0) = 1U;
    func_021396bc(0);
    M2C_FIELD(&data_022bf3c8, s32 *, 0)       = 0;
    M2C_FIELD(&data_022bf3c8, s32 *, 4)       = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_02137cb0(8, &func_02139754);
    func_02137e80(8);
    M2C_FIELD(&data_022bf3c0, s32 *, 4) = 0;
}
