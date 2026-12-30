#include "m2c.h"

M2C_UNK func_0209bf8c(); /* extern */
M2C_UNK func_0209bfa8();                    /* extern */
M2C_UNK func_0209c44c();                      /* extern */
M2C_UNK func_0209c600();                         /* extern */
M2C_UNK func_0209c728();                /* extern */
extern s32 data_020f66cc;
extern M2C_UNK data_020f66d0;

s32 func_02069ea0(void *arg0) {
    func_0209bf8c(arg0 + 8, &data_020f66d0, 3, 4);
    func_0209bfa8(arg0 + 8, data_020f66cc);
    func_0209c728(arg0 + 8, 0);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0209c600(arg0 + 8);
    func_0209c44c(arg0 + 8);
    return 1;
}
