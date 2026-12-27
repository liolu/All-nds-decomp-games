#include "m2c.h"

M2C_UNK func_020f8cdc();          /* extern */
extern M2C_UNK data_0227e65c;
extern M2C_UNK func_020f8c28;

void func_020f885c(void) {
    func_020f8cdc(&func_020f8c28, 0);
    M2C_FIELD(M2C_FIELD(&data_0227e65c, void **, 4), s32 *, 4)    = 1;
    M2C_FIELD(M2C_FIELD(&data_0227e65c, void **, 4), s32 *, 0x30) = 0;
}
