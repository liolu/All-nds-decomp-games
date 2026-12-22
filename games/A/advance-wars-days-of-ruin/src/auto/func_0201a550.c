#include "m2c.h"

M2C_UNK func_02005f80();              /* extern */
extern s32 data_020faf74;
extern M2C_UNK data_02137438;
extern M2C_UNK data_021374f8;

void func_0201a550(s32 arg0) {
    data_020faf74 = arg0;
    func_02005f80(&data_021374f8, arg0);
    func_02005f80(&data_02137438, arg0);
}
