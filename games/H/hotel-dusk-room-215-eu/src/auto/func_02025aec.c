#include "m2c.h"

M2C_UNK func_02085af4(); /* extern */
M2C_UNK func_02086568(); /* extern */
s32 _ffix();                             /* extern */
extern M2C_UNK data_02101a58;

void func_02025aec(void *arg0) {
    func_02085af4(&data_02101a58, 8, 1, 0xCCD, 0x1F, 0, 0x7FFF, 0);
    func_02086568(&data_02101a58, 8, 2, 0x5D, 0xC8, 0x54, 0x20, 0, 0, 0x54, 0x20, 0xB33, _ffix(M2C_FIELD(arg0, s32 *, 0xC)), 1,
                  0x7FFF, 0, -1);
}
