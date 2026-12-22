#include "m2c.h"

M2C_UNK func_020876d4();          /* extern */
s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */
extern M2C_UNK data_021d393c;

void func_0208efcc(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02094b6c();
    func_020876d4(&data_021d393c, arg0);
    func_02094b80(temp_r4);
}
