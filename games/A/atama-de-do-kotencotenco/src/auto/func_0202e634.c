#include "m2c.h"

M2C_UNK func_02020990(void *, s32);                 /* extern */
M2C_UNK func_02020a34(void *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK func_02020a74(void *, M2C_UNK);             /* extern */
M2C_UNK func_02020b0c(void *, M2C_UNK *);           /* extern */
M2C_UNK func_02020b1c(void *);                      /* extern */
s32 func_02022b60();                                /* extern */
extern M2C_UNK data_02035230;
extern M2C_UNK data_020389a0;

void func_0202e634(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x160) = arg1;
    func_02020b0c(arg0 + 0xB0, &data_020389a0);
    func_02020990(arg0 + 0xB0, M2C_FIELD(arg0, s32 *, 0x160));
    func_02020a34(arg0 + 0xB0, &data_02035230, 0);
    func_02020a74(arg0 + 0xB0, 1);
    func_02020b1c(arg0 + 0xB0);
    M2C_FIELD(arg0, s32 *, 0x170) = func_02022b60();
}
