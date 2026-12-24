#include "m2c.h"

M2C_UNK func_020842e0(); /* extern */
M2C_UNK func_02084d54(); /* extern */
s32 func_020d9110();                             /* extern */
extern M2C_UNK data_020fe578;

void func_02024ae8(void *arg0) {
    func_020842e0(&data_020fe578, 8, 1, 0xCCD, 0x1F, 0, 0x7FFF, 0);
    func_02084d54(&data_020fe578, 8, 2, 0x5D, 0xC8, 0x54, 0x20, 0, 0, 0x54, 0x20, 0xB33,
                  func_020d9110(M2C_FIELD(arg0, s32 *, 0xC)), 1, 0x7FFF, 0, -1);
}
