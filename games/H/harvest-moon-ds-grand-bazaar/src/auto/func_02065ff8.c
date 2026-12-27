#include "m2c.h"

M2C_UNK func_01ff8558(); /* extern */
M2C_UNK func_01ff8fa8();                 /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_02065fbc();                            /* extern */
extern void *data_0226b94c;

void func_02065ff8(void) {
    void *temp_r4;

    if (M2C_FIELD(data_0226b94c, u8 *, 0) != 0) {
        func_01ff8558(func_0205a0ec(), 0, 0x2C, 0x18);
    }
    if (M2C_FIELD(data_0226b94c, u8 *, 0) != 1) {
        func_01ff8558(func_0205a0ec(), 0, 0x64, 0x18);
    }
    if (M2C_FIELD(data_0226b94c, u8 *, 0) != 2) {
        func_01ff8558(func_0205a0ec(), 0, 0x9C, 0x18);
    }
    if (M2C_FIELD(data_0226b94c, u8 *, 0) != 3) {
        func_01ff8558(func_0205a0ec(), 0, 0xD4, 0x18);
    }
    temp_r4 = M2C_FIELD(data_0226b94c, void **, 0xC);
    func_01ff8fa8(func_0205a0ec(), M2C_FIELD(temp_r4, u8 *, 0), M2C_FIELD(temp_r4, u8 *, 1));
    func_02065fbc();
}
