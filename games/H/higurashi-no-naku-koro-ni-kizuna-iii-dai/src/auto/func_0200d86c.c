#include "m2c.h"

M2C_UNK func_02006564(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0200b1bc(M2C_UNK *);                   /* extern */
s32 func_0200d1d0(M2C_UNK);                         /* extern */
M2C_UNK func_0200d81c(M2C_UNK *);                   /* extern */
s32 func_0200da88();                                /* extern */
extern M2C_UNK data_020feca0;
extern M2C_UNK data_020feca4;
extern M2C_UNK data_020fecc0;
extern M2C_UNK func_0200da98;
extern M2C_UNK func_0200daf4;

s32 func_0200d86c(void) {
    if (M2C_FIELD(&data_020feca0, s32 *, 0) != 0) {
        return func_0200da88();
    }
    M2C_FIELD(&data_020feca0, s32 *, 0) = 1;
    if (func_0200d1d0(2) == 0) {
        return 0;
    }
    func_02006564(0, &data_020fecc0, 0x4C);
    func_0200d81c(&func_0200da98);
    M2C_FIELD(&data_020feca0, M2C_UNK **, 4) = &func_0200daf4;
    M2C_FIELD(&data_020feca0, s32 *, 8)      = 0;
    func_0200b1bc(&data_020feca4);
    return 1;
}
