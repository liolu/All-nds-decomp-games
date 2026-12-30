#include "m2c.h"

M2C_UNK func_02085000(); /* extern */
M2C_UNK func_02085a74(); /* extern */
extern M2C_UNK data_020fe9bc;

void func_02023f48(void) {
    func_02085000(&data_020fe9bc, 6, 0xA, 0xE66, 0x1F, 0, 0x7FFF, 0);
    func_02085a74(&data_020fe9bc, 6, 0xB, 8, 0x10, 0x40, 0x20, 0, 0, 0x40, 0x20, 0xCCD, 7, 1, 0x7FFF, 0, -1);
    func_02085a74(&data_020fe9bc, 6, 0xC, 0xA, 0x60, 0xAC, 0x40, 0, 0, 0xAC, 0x40, 0xCCD, 0x1F, 2, 0x7FFF, 0, -1);
}
