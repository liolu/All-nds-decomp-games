#include "m2c.h"

M2C_UNK func_02033378();                     /* extern */
M2C_UNK func_02082be0();                            /* extern */
M2C_UNK func_02082d1c();                            /* extern */
M2C_UNK func_02103550();                   /* extern */
extern M2C_UNK data_02259384;
extern M2C_UNK func_0208290c;

void func_020326bc(void) {
    func_02033378(0x13);
    func_02103550(&func_0208290c);
    M2C_FIELD(&data_02259384, s32 *, 0x3A4) = 1;
    M2C_FIELD(&data_02259384, s32 *, 0x3B0) = 0;
    M2C_FIELD(&data_02259384, s32 *, 0x3B4) = 0;
    func_02082be0();
    func_02082d1c();
    M2C_FIELD(&data_02259384, s32 *, 0x3D4) = 0;
}
