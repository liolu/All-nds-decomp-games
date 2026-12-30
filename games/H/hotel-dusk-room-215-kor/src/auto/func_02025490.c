#include "m2c.h"

M2C_UNK func_02085000(); /* extern */
M2C_UNK func_02085a74(); /* extern */
s32 _ffix();                             /* extern */
extern M2C_UNK data_020fe9bc;

void func_02025490(void *arg0) {
    func_02085000(&data_020fe9bc, 8, 1, 0xCCD, 0x1F, 0, 0x7FFF, 0);
    func_02085a74(&data_020fe9bc, 8, 2, 0x5D, 0xC8, 0x54, 0x20, 0, 0, 0x54, 0x20, 0xB33, _ffix(M2C_FIELD(arg0, s32 *, 0xC)), 1,
                  0x7FFF, 0, -1);
}
