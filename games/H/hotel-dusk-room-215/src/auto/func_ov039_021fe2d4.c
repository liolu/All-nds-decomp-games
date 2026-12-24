#include "m2c.h"

M2C_UNK func_020842e0(); /* extern */
M2C_UNK func_020895f4();                         /* extern */
extern M2C_UNK data_020fe578;

void func_ov039_021fe2d4(s32 arg0) {
    func_020895f4(arg0 + 0x340);
    func_020842e0(&data_020fe578, 7, 0xC, 0x2000, 0x1F, 1, 0x7FFF, 0);
}
