/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02070a50();          /* extern */
s32 func_02077d88();                                /* extern */
M2C_UNK func_02077d9c();                         /* extern */
extern M2C_UNK data_02134858;

void func_02073e34(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02077d88();
    func_02070a50(&data_02134858, arg0);
    func_02077d9c(temp_r4);
}
