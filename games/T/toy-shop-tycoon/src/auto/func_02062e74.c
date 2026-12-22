#include "m2c.h"

s32 func_02006bf4();                                /* extern */
M2C_UNK func_02006c08();                         /* extern */
M2C_UNK func_02062fc8();          /* extern */
extern M2C_UNK data_0208967c;

void func_02062e74(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02006bf4();
    func_02062fc8(&data_0208967c, arg0);
    func_02006c08(temp_r4);
}
