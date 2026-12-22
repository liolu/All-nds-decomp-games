#include "m2c.h"

s8 func_02026fdc();                        /* extern */
M2C_UNK func_020270d8();       /* extern */
extern M2C_UNK data_02090b7c;
extern M2C_UNK data_020a8598;

void func_02033144(void) {
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x5F1) = func_02026fdc(&data_02090b7c);
    func_020270d8(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x5F1), 0x418, 0x2A9, 0);
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x5F4) = 5;
}
