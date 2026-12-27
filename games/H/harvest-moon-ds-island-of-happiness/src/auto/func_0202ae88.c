#include "m2c.h"

s32 func_02026040();                       /* extern */
s32 func_02028314();   /* extern */
M2C_UNK func_0202cac4();                /* extern */
extern M2C_UNK data_020cec94;
extern M2C_UNK func_0202af1c;

void func_0202ae88(void) {
    func_0202cac4(0x80, func_02026040(&func_0202af1c));
    func_0202cac4(0x1D, func_02028314(&func_0202af1c, M2C_FIELD(&data_020cec94, u16 *, 6), M2C_FIELD(&data_020cec94, u16 *, 2),
                                      M2C_FIELD(&data_020cec94, u16 *, 0), (s32) M2C_FIELD(&data_020cec94, u16 *, 4)));
}
