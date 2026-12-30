#include "m2c.h"

M2C_UNK func_02085000(); /* extern */
M2C_UNK func_02085a74(); /* extern */
extern M2C_UNK data_020fe9bc;

void func_020247cc(void) {
    func_02085000(&data_020fe9bc, 8, 1, 0xCCD, 0x1F, 0, 0x7FFF, 0);
    func_02085a74(&data_020fe9bc, 8, 2, 0x26, 0xC0, 0x9A, 0x40, 0, 0, 0x9A, 0x40, 0xB33, 0x1F, 2, 0x7FFF, 0, -1);
}
