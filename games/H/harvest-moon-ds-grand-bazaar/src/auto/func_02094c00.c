#include "m2c.h"

s32 func_02093c08();                         /* extern */
M2C_UNK func_02093cbc();            /* extern */
M2C_UNK func_02093d20();            /* extern */
extern u8 data_0215cc6b;

void func_02094c00(void) {
    func_02093cbc(4, 0x1F4);
    func_02093cbc(0x18, 0x1F4);
    func_02093cbc(0xA, 0x1F4);
    func_02093cbc(0x23, 0x1F4);
    func_02093cbc(7, 0x1F4);
    func_02093cbc(0x1B, 0x1F4);
    func_02093cbc(0x1D, 0x1F4);
    func_02093cbc(0x1C, 0x1F4);
    func_02093cbc(0xB, 0x1F4);
    if (data_0215cc6b == func_02093c08(0x1C)) {
        func_02093cbc(0x15, 0x1F4);
    }
    func_02093d20(9, 0x1F4);
    func_02093d20(8, 0x1F4);
    func_02093d20(3, 0x1F4);
    func_02093d20(0xC, 0x1F4);
    func_02093d20(5, 0x1F4);
    func_02093d20(0x24, 0x1F4);
    func_02093d20(0x13, 0x1F4);
    func_02093d20(0x1F, 0x1F4);
    func_02093d20(0xF, 0x1F4);
}
