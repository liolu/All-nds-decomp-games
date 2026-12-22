#include "m2c.h"

s8 func_02026fdc();                        /* extern */
M2C_UNK func_020270d8();       /* extern */
extern M2C_UNK data_020a0688;
extern M2C_UNK data_020a93a4;

void func_0205bb80(void) {
    M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB4) = func_02026fdc(&data_020a0688);
    func_020270d8(M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB4), 0x418, 0x2A9, 0);
    M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s32 *, 0xDE8) = 2;
}
