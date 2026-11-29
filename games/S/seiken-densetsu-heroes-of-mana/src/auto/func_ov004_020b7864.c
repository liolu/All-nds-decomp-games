#include "m2c.h"

M2C_UNK func_02031a80(void *);                      /* extern */
s32 func_ov004_020b5d6c();                          /* extern */
M2C_UNK func_ov004_020b615c(s32, s32, s32);         /* extern */
extern M2C_UNK data_ov004_020c95f0;

void *func_ov004_020b7864(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020c95f0;
    func_ov004_020b615c(func_ov004_020b5d6c(), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14));
    func_02031a80(arg0);
    return arg0;
}
