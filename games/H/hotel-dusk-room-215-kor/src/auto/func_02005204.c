#include "m2c.h"

M2C_UNK func_01ff9694();                         /* extern */
M2C_UNK func_0209bb68();                   /* extern */
extern M2C_UNK data_020e88fc;
extern M2C_UNK data_020e8924;
extern M2C_UNK data_020e8934;

void func_02005204(s32 arg0) {
    func_0209bb68(&data_020e88fc);
    func_0209bb68(&data_020e8924);
    func_01ff9694(arg0);
    func_0209bb68(&data_020e88fc);
    func_0209bb68(&data_020e8934);
    func_01ff9694(arg0 + 8);
    func_0209bb68(&data_020e88fc);
}
