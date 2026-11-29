#include "m2c.h"

M2C_UNK func_02031a80(void *);                      /* extern */
M2C_UNK func_02031e0c(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_ov004_020ba178;

void *func_ov004_020ba3e0(void *arg0) {
    func_02031e0c(M2C_FIELD(arg0, s32 *, 0xC), 0x2C, 8, &func_ov004_020ba178);
    func_02031a80(arg0);
    return arg0;
}
