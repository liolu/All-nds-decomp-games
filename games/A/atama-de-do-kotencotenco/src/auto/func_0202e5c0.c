#include "m2c.h"

M2C_UNK func_02020990(void *, s32);                 /* extern */
M2C_UNK func_02020a34(void *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK func_02020a74(void *, M2C_UNK);             /* extern */
M2C_UNK func_02020a94(void *, M2C_UNK);             /* extern */
M2C_UNK func_02020b0c(void *, M2C_UNK *);           /* extern */
M2C_UNK func_02020b1c(void *);                      /* extern */
s32 func_02022b60();                                /* extern */
extern M2C_UNK data_02035218;
extern M2C_UNK data_0203898c;

void func_0202e5c0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x15C) = 0xAF000;
    func_02020b0c(arg0 + 4, &data_0203898c);
    func_02020990(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x15C));
    func_02020a34(arg0 + 4, &data_02035218, 0);
    func_02020a74(arg0 + 4, 0);
    func_02020a94(arg0 + 4, 1);
    func_02020b1c(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x16C) = func_02022b60();
    M2C_FIELD(arg0, s32 *, 0x164) = -1;
}
