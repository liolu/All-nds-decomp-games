#include "m2c.h"

M2C_UNK func_02084730(); /* extern */
M2C_UNK func_020851a4(); /* extern */
s32 _ffix();                             /* extern */
extern M2C_UNK data_020fea78;

void func_02024bc8(void *arg0) {
    func_02084730(&data_020fea78, 8, 1, 0xCCD, 0x1F, 0, 0x7FFF, 0);
    func_020851a4(&data_020fea78, 8, 2, 0x5D, 0xC8, 0x54, 0x20, 0, 0, 0x54, 0x20, 0xB33, _ffix(M2C_FIELD(arg0, s32 *, 0xC)), 1,
                  0x7FFF, 0, -1);
}
