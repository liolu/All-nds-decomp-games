#include "m2c.h"

M2C_UNK func_02020174();                          /* extern */
s32 func_020203c0();                              /* extern */
M2C_UNK func_020246c8();                          /* extern */
M2C_UNK func_0202706c();                            /* extern */
extern M2C_UNK data_020a93a4;

void func_0205bc54(void) {
    if (M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB4) == -2) {
        return;
    }
    func_0202706c();
    M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB4) = -2;
    if ((M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB3) != -2) && (func_020203c0() == 3)) {
        func_02020174(M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB3));
    }
    if (func_020203c0(M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB2)) == 3) {
        func_02020174(M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB2));
    }
    func_020246c8(M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB2));
    M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s32 *, 0xDE8) = 0;
}
