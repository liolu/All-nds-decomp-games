/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();            /* extern */
M2C_UNK func_02053918();                            /* extern */
extern M2C_UNK data_0217216c;

void func_ov181_02235e90(void *arg0) {
    void *temp_r3;

    func_02053918();
    if ((M2C_FIELD(arg0, u8 *, 0x2AA) != 0) && (M2C_FIELD(arg0, s32 *, 0x2C8) == 5)) {
        func_0200c408(M2C_FIELD(arg0, void **, 0xD8), M2C_FIELD(&data_0217216c, u16 *, 8) - 0x28,
                      M2C_FIELD(&data_0217216c, u16 *, 0xA) + 0xEA);
        temp_r3 = M2C_FIELD(arg0, void **, 0xD8);
        func_0200c408(M2C_FIELD(arg0, void **, 0xF8), M2C_FIELD(temp_r3, s16 *, 0x18) + 0x1E,
                      M2C_FIELD(temp_r3, s16 *, 0x1A) - 0x1E);
    }
}
