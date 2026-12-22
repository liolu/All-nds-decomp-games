#include "m2c.h"

M2C_UNK func_0208b664(); /* extern */
M2C_UNK func_ov039_022b91d0();               /* extern */
extern M2C_UNK data_021527d8;

void func_0208b618(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0208b664(arg0, arg1, arg2, 0);
    func_ov039_022b91d0(4);
    M2C_FIELD(&data_021527d8, s32 *, 8) = (s32) (M2C_FIELD(&data_021527d8, s32 *, 8) | 0x200);
}
