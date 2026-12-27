#include "m2c.h"

M2C_UNK func_01ff83b0();                /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_0205ab00(); /* extern */
M2C_UNK func_0205ab98();        /* extern */
M2C_UNK func_0205abac();                      /* extern */
M2C_UNK func_0208f3dc();                            /* extern */
extern void *data_02272538;

void func_020a3dac(void) {
    u8 temp_r0;

    func_01ff83b0(func_0205a0ec(), 1);
    func_0208f3dc();
    func_01ff83b0(func_0205a0ec(), 0);
    func_0205ab00(func_0205a0ec(), 2, 0x80, 0x60);
    temp_r0 = M2C_FIELD(data_02272538, u8 *, 0x4C);
    if (temp_r0 == 0xC) {
        func_0205ab98(data_02272538 + 0x2C, (s16) (((temp_r0 - 1) * 0x10) + 0x28), 0x3B);
    } else {
        func_0205ab98(data_02272538 + 0x2C, (s16) ((temp_r0 * 0x10) + 0x28), 0x3B);
    }
    func_0205abac(data_02272538 + 0x2C);
}
