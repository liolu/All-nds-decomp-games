/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a044c(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_020a3ef0(M2C_UNK *);                       /* extern */
M2C_UNK func_020a3ff4(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_020d5ee0;
extern M2C_UNK data_020d5f7c;

void func_0200f4cc(M2C_UNK arg0) {
    if (M2C_FIELD(&data_020d5ee0, u16 *, 0xA0) & 1) {
        func_020a044c(&data_020d5f7c, arg0);
    } else {
        M2C_FIELD(&data_020d5ee0, s32 *, 0xA4) = func_020a3ef0(&data_020d5f7c);
        func_020a3ff4(&data_020d5f7c, arg0);
    }
    M2C_FIELD(&data_020d5ee0, u16 *, 0xA2) = (u16) (M2C_FIELD(&data_020d5ee0, u16 *, 0xA2) | 1);
}
