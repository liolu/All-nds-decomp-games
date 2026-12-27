#include "m2c.h"

M2C_UNK func_02093cbc();            /* extern */
M2C_UNK func_02093d20();            /* extern */
extern u8 data_0215cc6b;

void func_02093fb8(void) {
    func_02093cbc(0x1C, 0x1F4);
    func_02093cbc(0xC, 0x1F4);
    func_02093cbc(5, 0x1F4);
    func_02093cbc(0x24, 0x1F4);
    func_02093cbc(0x13, 0x1F4);
    func_02093cbc(0x1B, 0x1F4);
    func_02093cbc(0x1D, 0x1F4);
    func_02093cbc(0x10, 0x1F4);
    func_02093cbc(0x15, 0x1F4);
    func_02093cbc(0xB, 0x1F4);
    if ((data_0215cc6b != 0x55) && (data_0215cc6b != 0x45) && (data_0215cc6b != 0x3E) && (data_0215cc6b != 0x5D) &&
        (data_0215cc6b != 0x4C)) {

    } else {
        func_02093cbc(0x16, 0x1F4);
    }
    func_02093d20(9, 0x1F4);
    func_02093d20(8, 0x1F4);
    func_02093d20(3, 0x1F4);
}
