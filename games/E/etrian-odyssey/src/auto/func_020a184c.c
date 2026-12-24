#include "m2c.h"

M2C_UNK func_0203c504(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_0204bf08(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern void *data_020f2d58;

void func_020a184c(void *arg0) {
    data_020f2d58                = arg0;
    M2C_FIELD(arg0, s32 *, 0x3C) = func_0204bf08(4, 2, 0);
    func_0203c504(arg0 + 0x40, 4, 4, 1);
}
