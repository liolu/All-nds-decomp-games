#include "m2c.h"

M2C_UNK func_02002b14();                   /* extern */
M2C_UNK func_02002b80();          /* extern */
M2C_UNK func_02002d6c();                   /* extern */
extern M2C_UNK data_020a5718;

void func_02002de0(void) {
    func_02002b14(&data_020a5718);
    func_02002b80(&data_020a5718, 7);
    func_02002d6c(&data_020a5718);
}
