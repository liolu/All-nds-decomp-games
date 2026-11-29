#include "m2c.h"

M2C_UNK func_02031a80(void *);                      /* extern */
s32 func_ov004_020b5d6c();                          /* extern */
M2C_UNK func_ov004_020b5f24(s32, s32, s32);         /* extern */
extern M2C_UNK data_ov004_020c9474;

void *func_ov004_020b6a10(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020c9474;
    func_ov004_020b5f24(func_ov004_020b5d6c(), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20));
    func_02031a80(arg0);
    return arg0;
}
