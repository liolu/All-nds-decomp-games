#include "m2c.h"

M2C_UNK func_02066c1c();                         /* extern */
M2C_UNK func_02098fa8();                   /* extern */
M2C_UNK func_020991c8();                   /* extern */
extern M2C_UNK data_021105f8;

s32 func_02068b00(s32 arg0) {
    func_02066c1c(arg0 + 8);
    func_02098fa8(&data_021105f8);
    func_020991c8(&data_021105f8);
    return 1;
}
