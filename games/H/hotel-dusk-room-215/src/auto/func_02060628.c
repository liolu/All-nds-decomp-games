#include "m2c.h"

M2C_UNK func_02007910();                   /* extern */
M2C_UNK func_0204da1c();          /* extern */
M2C_UNK func_0204dcec();                   /* extern */
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;

void func_02060628(void) {
    func_0204da1c(&data_020ff87c, 0);
    func_0204dcec(&data_020ff87c);
    func_02007910(&data_020fda08);
}
